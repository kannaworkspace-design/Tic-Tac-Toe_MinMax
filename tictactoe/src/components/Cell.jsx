function Cell({ value, isWinning, onClick }) {
  let className = "cell";
  if (value) className += " filled";
  if (isWinning) className += " winning";
  if (value === "X") className += " x";
  if (value === "O") className += " o";

  return (
    <div className={className} onClick={onClick}>
      {value}
    </div>
  );
}

export default Cell;