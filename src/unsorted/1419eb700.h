#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419eb8c0_32 s_1400016d0_33
#define s_1419ebb20_32 s_1400016d0_33
#define s_1419ebc00_0 s_1400016d0_33
#define s_1419ebc00_33 s_1400016d0_33
#define s_1419eb700_32 s_140001440_32
#define s_1419eb8c0_33 s_140082520_32
#define s_1419eb8c0_34 s_14000b5b0_33
#define s_1419eb8c0_35 s_140001440_32
#define s_1419eb8c0_36 s_140101490_33
#define s_1419ebc00_34 s_1414b72d0_39

struct s_1419ebb20_33 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ebb20_33) == 416, "");
struct s_1419ebb20_34 {
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[525];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ebb20_34) == 636, "");
struct s_1419ebc00_32 {
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[98];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ebc00_32) == 105, "");
#define s_1419eb8c0_0 class_1464036a0
#define s_1419ebb20_0 class_1464036a0

struct class_1464036a0;
struct s_1400016d0_33;

extern uint32_t g_1490900d0;

int32_t sub_1419eb8c0(struct class_1464036a0 *a1);
void sub_1419ebb20(struct class_1464036a0 *a1);
int32_t sub_1419ebc00(struct s_1419ebc00_0 *a1, uint32_t a2);
void sub_1419ebe80(struct class_1464036a0 *a1);

#ifdef __cplusplus
}
#endif
