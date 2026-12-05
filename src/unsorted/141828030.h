#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141828100_0 s_14018d860_44
#define s_141828120_32 s_140001440_32
#define s_141828120_34 s_140194570_32

struct s_1418280c0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418280c0_32) == 136, "");
struct s_141828120_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141828120_33) == 4224, "");
#define s_141828030_32 class_1462e6510
#define s_141828120_0 class_1462e6510
#define s_141828030_0 class_146655fc0

struct class_146655fc0;
struct s_14018d860_44;
#define s_141828120_0 class_1462e6510
struct class_1462e6510;

int8_t sub_141828030(struct class_146655fc0 *a1);
int8_t sub_1418280c0(void *a1);
int32_t sub_141828100(struct s_141828100_0 *a1);
int32_t sub_141828120(struct s_141828120_0 *a1);

#ifdef __cplusplus
}
#endif
