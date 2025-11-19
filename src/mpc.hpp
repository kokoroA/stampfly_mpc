// #ifndef MPC_EIGEN_TEMPLATE_HPP
// #define MPC_EIGEN_TEMPLATE_HPP

// #include <ArduinoEigenDense.h>

// using namespace Eigen;

// // 定数の定義（constexprはArduino環境で未対応なことがあるのでconstで）
// const int nx = 5;  // 状態次元（φ, θ, p, q, r）
// const int nu = 3;  // 入力次元（δP, δQ, δR）
// const int N = 3;   // 予測ホライゾン


// // === 関数プロトタイプ ===
// // MPC制御器：現在の状態x0と目標状態x_refを与えて最適な制御入力u0を返す
// VectorXf mpc_control(const VectorXf& x0, const VectorXf& x_ref,const MatrixXf H,
//     const MatrixXf F,
//     const MatrixXf A_aug,
//     const MatrixXf B_aug,
//     const MatrixXf Q_blk);

// // === グローバル変数宣言のみ（初期化は .ino or .cpp ファイル内で） ===
// extern VectorXd x0;
// extern VectorXd x_ref;
// extern VectorXd u0;
// extern MatrixXf A;
// extern MatrixXf B;
// extern MatrixXf Q;
// extern MatrixXf R;
// extern MatrixXf Q_blk;
// extern MatrixXf R_blk;
// extern MatrixXf A_aug;
// extern MatrixXf B_aug;
// extern MatrixXf H;
// extern MatrixXf F;

// #endif  // MPC_EIGEN_TEMPLATE_HPP
