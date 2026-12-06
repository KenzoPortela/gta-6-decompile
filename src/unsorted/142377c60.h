#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142377c60_0 s_1400016d0_33
#define s_142378210_0 s_1400b2bd0_32
#define s_142378210_32 s_1401d85a0_36
#define s_142377c60_1 s_14164beb0_1
#define s_142377c60_32 s_140001550_32
#define s_142377c60_33 s_140001440_34
#define s_142377c60_34 s_140003a10_33
#define s_142377c60_35 s_140003a10_33
#define s_142377c60_36 s_1400010f0_32
#define s_142377c60_38 s_1401ee9a0_33
#define s_142377c60_39 s_140001440_34

struct s_142377c60_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142377c60_37) == 24, "");

struct s_1400016d0_33;
struct s_14164beb0_1;
struct s_1400b2bd0_32;

int32_t sub_142377c60(struct s_142377c60_0 *a1, struct s_142377c60_1 *a2);
int8_t sub_142378210(struct s_142378210_0 *a1);

#ifdef __cplusplus
}
#endif
