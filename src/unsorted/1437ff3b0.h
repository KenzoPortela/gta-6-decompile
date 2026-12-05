#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437ff3e0_0 s_1400b2cf0_35
#define s_1437ff440_0 s_1400b2cf0_35
#define s_1437ff490_32 s_1400b2cf0_35
#define s_1437ff4f0_32 s_1400b2cf0_35

struct s_1437ff490_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ff490_0) == 24, "");
struct s_1437ff4f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ff4f0_0) == 24, "");
#define s_1437ff430_0 class_1462e6510

struct s_1400b2cf0_35;
#define s_1437ff430_0 class_1462e6510
struct class_1462e6510;
struct s_1400b2cf0_35;
struct s_1437ff490_0;
struct s_1437ff4f0_0;

int32_t sub_1437ff3b0(uint32_t a1, uint32_t a2);
int32_t sub_1437ff3e0(struct s_1437ff3e0_0 *a1);
int8_t sub_1437ff430(struct s_1437ff430_0 *a1);
int32_t sub_1437ff440(struct s_1437ff440_0 *a1);
int32_t sub_1437ff490(struct s_1437ff490_0 *a1);
int32_t sub_1437ff4e0(struct s_1437ff4f0_0 *a1);
int32_t sub_1437ff4f0(struct s_1437ff4f0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
