function Controls({ status, onRestart }) {
  return (
    <div className="controls">
      <div className="status">{status}</div>
      <button className="btn" onClick={onRestart}>
        New Game
      </button>
    </div>
  );
}

export default Controls;