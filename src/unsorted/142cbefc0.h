#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cbefc0_0 s_140afa590_0
#define s_142cbefc0_2 s_140ac4de0_36

struct s_142cbefc0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[16];
            uint64_t f0x2c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[19];
            uint8_t f0x13_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cbefc0_1) == 52, "");

struct s_140afa590_0;
struct s_142cbefc0_1;
struct s_140ac4de0_36;

int32_t sub_142cbefc0(struct s_142cbefc0_0 *a1, struct s_142cbefc0_1 *a2, struct s_142cbefc0_2 *a3);

#ifdef __cplusplus
}
#endif
