#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b8970_0 s_141819a70_46

struct s_1450b8970_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8970_16) == 80, "");
struct s_1450b8970_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[52];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8970_32) == 80, "");
struct s_1450b8970_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8970_33) == 20, "");

struct s_141819a70_46;
struct s_1450b8970_16;

uint64_t sub_1450b8960(void *a1, void *a2, void *a3);
struct s_1450b8970_16 *sub_1450b8970(struct s_1450b8970_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
