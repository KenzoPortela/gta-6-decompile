#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc6140_33 s_1400016d0_33
#define s_141dc6140_0 s_140f5e040_32
#define s_141dc6140_32 s_140001550_32
#define s_141dc6140_34 s_140003a10_33
#define s_141dc6140_35 s_140038eb0_34

struct s_141dc6140_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[21748];
            uint8_t f0x54f4_8;
            uint8_t _pad_0x54f5[30683];
            uint8_t f0xccd0_8;
            uint8_t f0xccd1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52432];
            uint16_t f0xccd0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc6140_36) == 52434, "");

struct s_140f5e040_32;

void sub_141dc6140(struct s_141dc6140_0 *a1);

#ifdef __cplusplus
}
#endif
