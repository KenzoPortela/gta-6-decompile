#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422832e0_0 s_1400016d0_33
#define s_1422832e0_32 s_1400016d0_33
#define s_1422832e0_34 s_1400016d0_33
#define s_142283440_0 s_1400016d0_33
#define s_142283440_35 s_1400016d0_33
#define s_1422832e0_33 s_140068c00_37
#define s_142283440_32 s_14001b020_1
#define s_142283440_33 s_140001550_33
#define s_142283440_34 s_140019090_34
#define s_1422835d0_32 s_140014c20_0
#define s_1422835d0_33 s_140004850_16

struct s_1422835d0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[164];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422835d0_2) == 208, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1422835d0_2;

extern uint64_t g_14ab44328;

void sub_1422832e0(struct s_1422832e0_0 *a1, uint64_t a2);
void sub_142283440(struct s_142283440_0 *a1);
int8_t sub_1422835d0(uint32_t a1, void *a2, struct s_1422835d0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
