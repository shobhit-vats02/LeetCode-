class Solution:
    def evaluate(self, expression):
        tokens = collections.deque(expression.replace('(', ' ( ').replace(')', ' ) ').split())
        variables = collections.defaultdict(list)

        def recur(tokens):
            stack = []
            x = tokens.popleft()
            if x != '(': # This is a value or variable name
                try: return int(x)
                except: return variables[x][-1]
            
            # Else this is an complex expression
            command = tokens.popleft()
            if command == 'let':
                while tokens:
                    if tokens[0] == '(' or tokens[1] == ')': # This is the last token of let expression; line <1>
                        value = recur(tokens)
                        tokens.popleft() # get rid of endding )
                        while stack: variables[stack.pop()].pop() # Clean up; remove all local defined variables; line <2>
                        return value
                    
                    # The current t=tokens[0] is a variable name
                    var = tokens.popleft()
                    value = recur(tokens)
                    stack.append(var)
                    variables[var].append(value)
            else:
                if command == 'add': result = recur(tokens) + recur(tokens)
                else: result = recur(tokens) * recur(tokens)
                tokens.popleft() # get rid of endding )
                return result
        return recur(tokens)