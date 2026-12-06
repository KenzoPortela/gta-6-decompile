#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14444e0e0_33 s_140123d80_1
#define s_14444e0e0_36 s_140323250_34
#define s_14444ea20_33 s_140323250_34
#define s_14444eb70_33 s_140323250_34
#define s_14444e0e0_0 s_14038fc20_0
#define s_14444e0e0_32 s_1406cb9d0_32
#define s_14444ea20_0 s_1406cb9d0_32
#define s_14444eb70_0 s_1406cb9d0_32
#define s_14444e0e0_16 s_1406cb9d0_33
#define s_14444e0e0_42 s_1406cb9d0_34
#define s_14444e0e0_34 s_1406cbe10_0
#define s_14444e0e0_35 s_1406cbe10_0
#define s_14444e0e0_37 s_1406cbeb0_32
#define s_14444e0e0_45 s_1406cc300_33
#define s_14444e0e0_47 s_1406cc300_36
#define s_14444e0e0_41 s_1400778c0_32
#define s_14444e0e0_44 s_14444e0e0_43
#define s_14444e0e0_46 s_1400095e0_32
#define s_14444e0e0_48 s_140001550_33
#define s_14444ea20_32 s_140001550_32
#define s_14444ea20_34 s_140323250_36
#define s_14444eb70_32 s_140001550_32
#define s_14444eb70_34 s_140557080_33

struct s_14444e0e0_38 {
    uint8_t _pad_0x0[82344];
    uint64_t f0x141a8_64;
    uint8_t _pad_0x141b0[51706];
    uint8_t f0x20baa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14444e0e0_38) == 134059, "");
struct s_14444e0e0_39 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[82232];
    uint64_t f0x141a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14444e0e0_39) == 82352, "");
struct s_14444e0e0_40 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[63];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14444e0e0_40) == 112, "");
struct s_14444e0e0_43 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14444e0e0_43) == 32, "");

struct s_14038fc20_0;
struct s_1406cb9d0_32;
struct s_1406cb9d0_32;

void sub_14444e0e0(struct s_14444e0e0_0 *a1, void *a2);
void sub_14444ea20(struct s_14444ea20_0 *a1);
void sub_14444eb70(struct s_14444eb70_0 *a1);

#ifdef __cplusplus
}
#endif
