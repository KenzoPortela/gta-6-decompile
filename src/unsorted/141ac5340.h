#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac5640_1 s_141ac5340_32
#define s_141ac5640_16 s_141ac5340_32

struct s_141ac5340_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac5340_0) == 24, "");
struct s_141ac5340_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac5340_2) == 40, "");
struct s_141ac5340_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac5340_32) == 56, "");
struct s_141ac5340_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac5340_33) == 24, "");
struct s_141ac5640_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac5640_32) == 24, "");

struct s_141ac5340_0;
struct s_141ac5340_2;
struct s_141ac5340_32;

uint64_t sub_141ac5340(struct s_141ac5340_0 *a1, int32_t a2, struct s_141ac5340_2 *a3);
void sub_141ac5640(void *a1, struct s_141ac5640_1 *a2);

#ifdef __cplusplus
}
#endif
