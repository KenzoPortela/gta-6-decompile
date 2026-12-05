#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e3b580_1 s_140054850_0
#define s_141e3b580_32 s_140148d10_103

struct s_141e3b580_0 {
    uint8_t _pad_0x0[6832];
    uint64_t f0x1ab0_64;
    uint16_t f0x1ab8_16;
    uint16_t f0x1aba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3b580_0) == 6844, "");
struct s_141e3b650_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3b650_0) == 16, "");
struct s_141e3b650_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3b650_1) == 8, "");

struct s_141e3b580_0;
struct s_140054850_0;
struct s_141e3b650_0;
struct s_141e3b650_1;

void sub_141e3b580(struct s_141e3b580_0 *a1, struct s_141e3b580_1 *a2);
void sub_141e3b650(struct s_141e3b650_0 *a1, struct s_141e3b650_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
