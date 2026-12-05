#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469bb30_32 s_1400016d0_33
#define s_14469bfc0_2 s_1400016d0_33
#define s_14469bfc0_3 s_1400016d0_33
#define s_14469bb30_0 s_140066dc0_0
#define s_14469bb20_0 s_1400095e0_35
#define s_14469bb30_33 s_140086830_45
#define s_14469bfc0_32 s_140a3ac10_38
#define s_142318f90_0 s_140066dc0_0

struct s_14469bb30_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469bb30_1) == 40, "");

struct s_140066dc0_0;
struct s_1400095e0_35;
struct s_140066dc0_0;
struct s_14469bb30_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern v128_t g_149e3f4d8;
extern uint32_t g_149e3f4e8;

void sub_14469baf0(void *a1);
struct s_14469bb20_0 *sub_14469bb20(struct s_14469bb20_0 *a1);
int8_t sub_14469bb30(struct s_14469bb30_0 *a1, struct s_14469bb30_1 *a2);
void sub_14469bfc0(struct s_142318f90_0 *a1, float a2, struct s_14469bfc0_2 *a3, struct s_14469bfc0_3 *a4);

#ifdef __cplusplus
}
#endif
