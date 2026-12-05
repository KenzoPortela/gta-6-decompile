#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425650c0_33 s_1401eadd0_0
#define s_142564f90_33 s_141f887d0_0
#define s_142564f90_32 s_140001440_34
#define s_142564f90_34 s_140003c30_33
#define s_142564f90_35 s_140116260_33
#define s_1425650c0_32 s_140007210_32
#define s_1425650c0_34 s_140001440_32
#define s_1425650c0_35 s_14003aff0_32
#define s_1425650c0_36 s_1401aded0_32

struct s_1425650c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[284];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425650c0_0) == 304, "");
#define s_142564f90_2 class_1462e6510
#define s_1425650c0_1 class_1462e6510
#define s_1425650c0_2 class_146396a60

#define s_142564f90_2 class_1462e6510
struct class_1462e6510;
struct s_1425650c0_0;
#define s_1425650c0_1 class_1462e6510
struct class_1462e6510;
#define s_1425650c0_2 class_146396a60
struct class_146396a60;

void sub_142564f90(void *a1, uint32_t a2, struct s_142564f90_2 *a3);
void sub_1425650c0(struct s_1425650c0_0 *a1, struct s_1425650c0_1 *a2, struct s_1425650c0_2 *a3);

#ifdef __cplusplus
}
#endif
