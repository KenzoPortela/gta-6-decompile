#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141626410_0 s_141626270_0
#define s_141626270_32 s_140001550_32
#define s_141626270_33 s_1410351c0_33
#define s_141626270_36 s_14005bce0_43
#define s_141626410_1 s_140003340_34
#define s_141626410_32 s_140003340_34

struct s_1416261e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416261e0_32) == 28, "");
struct s_141626270_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626270_0) == 36, "");
struct s_141626270_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626270_1) == 40, "");
struct s_141626270_34 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626270_34) == 336, "");
struct s_141626270_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626270_35) == 20, "");
struct s_141626270_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[108];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626270_37) == 112, "");
struct s_141626270_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626270_38) == 16, "");

struct s_141626270_0;
struct s_141626270_1;
struct s_141626270_0;
struct s_140003340_34;

void sub_1416261e0(void *a1);
void sub_141626270(struct s_141626270_0 *a1, struct s_141626270_1 *a2, int32_t a3, uint32_t a4);
void sub_141626410(struct s_141626410_0 *a1, struct s_141626410_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
