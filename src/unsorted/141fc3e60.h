#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc3e60_34 s_140641050_0
#define s_141fc3e60_1 s_14003eee0_32
#define s_141fc3e60_32 s_14001a900_38
#define s_141fc3e60_33 s_14001a900_38

struct s_141fc3e60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc3e60_0) == 32, "");

struct s_141fc3e60_0;
struct s_14003eee0_32;

int32_t sub_141fc3e60(struct s_141fc3e60_0 *a1, struct s_141fc3e60_1 *a2);

#ifdef __cplusplus
}
#endif
