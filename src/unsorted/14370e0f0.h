#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14370e0f0_32 s_140001550_32
#define s_14370e0f0_33 s_140001440_32
#define s_14370e0f0_34 s_140003a10_33
#define s_14370e0f0_35 s_140038eb0_34

struct s_14370e0f0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52224];
            uint32_t f0xcc00_32;
            uint8_t _pad_0xcc04[204];
            uint8_t f0xccd0_8;
            uint8_t f0xccd1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52432];
            uint16_t f0xccd0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14370e0f0_36) == 52434, "");
struct s_14370e0f0_37 {
    uint8_t _pad_0x0[45604];
    uint32_t f0xb224_32;
    uint32_t f0xb228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14370e0f0_37) == 45612, "");

struct class_1464fda90;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
