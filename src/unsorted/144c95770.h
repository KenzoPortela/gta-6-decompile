#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c95770_32 s_144c946c0_32
#define s_144c95770_33 s_144c946c0_33
#define s_144c95770_35 s_1400095e0_32
#define s_144c95770_38 s_1400095e0_32
#define s_140456e10_0 s_1400016d0_33

struct s_144c95770_34 {
    uint8_t _pad_0x0[1312];
    uint32_t f0x520_32;
    uint8_t _pad_0x524[4];
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c95770_34) == 1328, "");
struct s_144c95770_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1296];
    uint32_t f0x520_32;
    uint8_t _pad_0x524[4];
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c95770_37) == 1328, "");
#define s_144c95770_0 class_1466fe7f0
#define s_144c95770_36 class_146707380

struct class_1466fe7f0;
struct s_1400016d0_33;

int32_t sub_144c95770(struct class_1466fe7f0 *a1, struct s_140456e10_0 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
