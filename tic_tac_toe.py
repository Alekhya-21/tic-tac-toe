board=[" "]*9
def print_board():
  print(board[0],"|",board[1],"|",board[2])
  print("--+---+--")
  print(board[3],"|",board[4],"|",board[5])
  print("--+---+--")
  print(board[6],"|",board[7],"|",board[8])
current_player='X'
def check_winner(player):
  conditions_to_win=[
    [0,1,2],[3,4,5],[6,7,8],  #rows
    [0,3,6],[1,4,7],[2,5,8], #columns
    [0,4,8],[2,4,6]   #diagonals
  ]
  for i in conditions_to_win:
    if(board[i[0]]==board[i[1]]==board[i[2]]==player):
      return True
  return False
for turn in range(9):
  print_board()
  pos=int(input((f"player {current_player}, choose position(1-9) :")))-1
  # check if the position is taken or not
  if(board[pos]!=" "):
    print("position already taken!")
    continue
  board[pos]=current_player
  print_board()
  # check if the player has win
  if(check_winner(current_player)):
    print_board()
    print(f"player {current_player} won!!")
    break
  if(current_player=='X'):
    current_player='O'
  else:
    current_player='X'
else:
  print_board()
  print("Its a draw!")
  