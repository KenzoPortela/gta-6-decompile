#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c05810_0 s_1407ad8e0_0

struct s_144c05810_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c05810_1) == 57, "");

struct s_1407ad8e0_0;
struct s_144c05810_1;

int8_t sub_144c05810(struct s_144c05810_0 *a1, struct s_144c05810_1 *a2);
int8_t sub_144c05960(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
