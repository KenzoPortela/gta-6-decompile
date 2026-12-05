#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e3eb00_1 s_141736b20_0
#define s_144e3eb00_0 s_140a4a700_0
#define s_144e3eb00_33 s_14000cce0_40
#define s_144e3eb00_34 s_144e3eb00_32
#define s_144e3eb00_35 s_14000cce0_40
#define s_144e3eb00_36 s_144e3eb00_32
#define s_144e3eb00_37 s_14000cce0_40
#define s_141736b20_0 s_140064f50_2

struct s_144e3eb00_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t _pad_0x26[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e3eb00_32) == 40, "");

struct s_140a4a700_0;
struct s_140064f50_2;

uint64_t sub_144e3eb00(struct s_144e3eb00_0 *a1, struct s_144e3eb00_1 *a2);

#ifdef __cplusplus
}
#endif
