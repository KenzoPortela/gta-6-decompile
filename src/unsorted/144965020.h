#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144965020_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint16_t f0x90_16;
            uint8_t _pad_0x92[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965020_0) == 148, "");
struct s_144965040_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965040_32) == 12, "");
struct s_144965040_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965040_33) == 24, "");

struct s_144965020_0;

int8_t sub_144965020(struct s_144965020_0 *a1, uint8_t a2);
int8_t sub_144965040(void *a1);

#ifdef __cplusplus
}
#endif
