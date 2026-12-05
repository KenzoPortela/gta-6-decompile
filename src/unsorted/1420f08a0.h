#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f08a0_0 s_140340b60_0
#define s_1420f08a0_33 s_140653e50_1
#define s_1420f08a0_32 s_140001550_32
#define s_1420f08a0_34 s_140411ce0_34
#define s_1420f08a0_35 s_1400095a0_32

struct s_1420f08a0_36 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[324];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f08a0_36) == 343, "");
struct s_1420f08a0_37 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[46];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f08a0_37) == 5030, "");
struct s_1420f08a0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[324];
            uint8_t f0x156_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f08a0_38) == 343, "");
struct s_1420f08a0_39 {
    uint8_t _pad_0x0[82344];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f08a0_39) == 82352, "");

struct s_140340b60_0;

void sub_1420f08a0(struct s_1420f08a0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
