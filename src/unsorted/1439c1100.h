#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439c1100_0 {
    uint8_t _pad_0x0[27040];
    uint32_t f0x69a0_32;
    uint32_t f0x69a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1100_0) == 27048, "");
struct s_1439c1100_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1100_32) == 1096, "");
struct s_1439c1100_33 {
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1100_33) == 1088, "");

struct s_1439c1100_0;

int32_t sub_1439c1100(struct s_1439c1100_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
