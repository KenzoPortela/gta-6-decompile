#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14309e9f0_0 s_1400016d0_33
#define s_14309e990_1 s_140341340_1
#define s_14309e9f0_1 s_140341340_1
#define s_14309e9f0_33 s_140386cc0_35
#define s_14309e9f0_34 s_140386cc0_36
#define s_14309e9f0_35 s_140354d70_43
#define s_144e2d5a0_1 s_1400016d0_33

struct s_14309e9f0_32 {
    uint8_t _pad_0x0[1448];
    uint64_t f0x5a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309e9f0_32) == 1456, "");

struct s_140341340_1;
struct s_1400016d0_33;
struct s_140341340_1;
struct s_1400016d0_33;

extern const uint8_t g_1463cb970[];
extern uint8_t g_1492de61c[];
extern uint32_t g_1492de634;
extern uint32_t g_1492de638;
extern uint32_t g_1492de63c;
extern uint32_t g_1492de640;

void sub_14309e990(struct s_144e2d5a0_1 *a1, struct s_14309e990_1 *a2);
float sub_14309e9f0(struct s_14309e9f0_0 *a1, struct s_14309e9f0_1 *a2);

#ifdef __cplusplus
}
#endif
