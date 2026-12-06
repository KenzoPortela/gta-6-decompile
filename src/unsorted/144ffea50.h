#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ffeae0_2 s_14013e810_0
#define s_144ffeae0_1 s_144ffea50_1
#define s_144ffea50_2 s_140e9d660_2
#define s_144ffeae0_33 s_14017f470_34
#define s_144ffeae0_34 s_14003aff0_32

struct s_144ffea50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffea50_1) == 72, "");
struct s_144ffeae0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffeae0_35) == 24, "");
#define s_144ffeae0_32 class_1466d0d20
#define s_144ffeae0_0 class_1466d24d0

struct class_1466d24d0;
struct s_144ffea50_1;
struct s_140e9d660_2;
struct s_144ffea50_1;
struct s_14013e810_0;

int32_t sub_144ffeae0(struct class_1466d24d0 *a1, struct s_144ffeae0_1 *a2, struct s_144ffeae0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
