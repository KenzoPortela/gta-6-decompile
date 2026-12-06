#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c01b10_33 s_140001830_35

struct s_144c01b10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01b10_0) == 16, "");
struct s_144c01b10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01b10_32) == 28, "");

struct s_144c01b10_0;

int32_t sub_144c01ab0(uint64_t a1, void *a2, uint32_t a3);
int8_t sub_144c01b10(struct s_144c01b10_0 *a1);

#ifdef __cplusplus
}
#endif
