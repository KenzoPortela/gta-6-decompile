#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203cc50_33 s_140003fc0_36
#define s_14203cc50_34 s_1400095e0_35

struct s_14203cc50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203cc50_0) == 24, "");
struct s_14203cc50_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203cc50_1) == 24, "");
struct s_14203cc50_32 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[48];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203cc50_32) == 204, "");

struct s_14203cc50_0;
struct s_14203cc50_1;

extern const uint8_t g_14647d288[];

int32_t sub_14203cc50(struct s_14203cc50_0 *a1, struct s_14203cc50_1 *a2);

#ifdef __cplusplus
}
#endif
