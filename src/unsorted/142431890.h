#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142431890_32 s_142431750_32
#define s_142431890_33 s_140116df0_1

struct s_142431890_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142431890_0) == 16, "");
struct s_142431890_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142431890_1) == 16, "");

struct s_142431890_0;
struct s_142431890_1;

int32_t sub_142431890(struct s_142431890_0 *a1, struct s_142431890_1 *a2);

#ifdef __cplusplus
}
#endif
