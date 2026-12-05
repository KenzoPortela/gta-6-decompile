#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141761890_32 s_140001440_34

struct s_141761890_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761890_0) == 136, "");
struct s_141761980_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[101];
            uint8_t f0xcd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761980_0) == 206, "");

struct s_141761890_0;
struct s_141761980_0;

void sub_141761890(struct s_141761890_0 *a1);
void sub_141761980(struct s_141761980_0 *a1);

#ifdef __cplusplus
}
#endif
