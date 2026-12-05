#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141903010_32 s_140141730_0
#define s_141903010_0 s_140148d10_119

struct s_141903010_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3840];
            uint64_t f0xf00_64;
            uint16_t f0xf08_16;
            uint16_t f0xf0a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3848];
            uint32_t f0xf08_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903010_33) == 3852, "");
struct s_141903010_34 {
    uint8_t _pad_0x0[3856];
    uint32_t f0xf10_32;
    uint32_t f0xf14_32;
    uint64_t f0xf18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903010_34) == 3872, "");

struct s_140148d10_119;

void sub_141903010(struct s_141903010_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
