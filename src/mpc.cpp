// #include <ArduinoEigenDense.h>
// #include "mpc.hpp"
// using namespace Eigen;

// VectorXf mpc_control(const VectorXf& x0, const VectorXf& x_ref,const MatrixXf H,
//                      const MatrixXf F,
//                      const MatrixXf A_aug,
//                      const MatrixXf B_aug,
//                      const MatrixXf Q_blk) {
//     // === 6. x_refを展開した目標スタックベクトル ===
//     VectorXf x_ref_stack = VectorXf::Zero(N * nx);
//     for (int i = 0; i < N; ++i) {
//         x_ref_stack.segment(i * nx, nx) = x_ref;
//     }

//     // === 7. 最適入力Uを計算 ===
//     VectorXf U = -H.inverse() * (F * x0 - B_aug.transpose() * Q_blk * x_ref_stack);

//     // === 8. 最初の制御入力のみ出力 ===
//     return U.head(nu);
// }
