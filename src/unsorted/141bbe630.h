#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bbe630_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[264];
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint8_t _pad_0x128[272];
            uint64_t f0x238_64;
            uint64_t f0x240_64;
            uint64_t f0x248_64;
            uint8_t _pad_0x250[272];
            uint64_t f0x360_64;
            uint64_t f0x368_64;
            uint64_t f0x370_64;
            uint8_t _pad_0x378[136];
            uint64_t f0x400_64;
            uint64_t f0x408_64;
            uint64_t f0x410_64;
            uint64_t f0x418_64;
            uint8_t f0x420_8;
            uint8_t _pad_0x421[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1056];
            uint16_t f0x420_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbe630_0) == 1058, "");

struct s_141bbe630_0;

extern uint8_t g_14926acb0[];

void sub_141bbe630(struct s_141bbe630_0 *a1);

#ifdef __cplusplus
}
#endif
