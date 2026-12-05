#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145121690_0 s_140b96f50_2
#define s_145121980_35 s_140007340_32
#define s_145121980_37 s_145121980_36
#define s_144db9200_0 s_140008d40_0

struct s_145121690_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[2];
            uint8_t f0x42_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint16_t f0x3c_16;
            uint8_t f0x3e_8;
            uint8_t f0x3f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145121690_32) == 67, "");
struct s_145121980_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145121980_32) == 40, "");
struct s_145121980_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145121980_33) == 26, "");
struct s_145121980_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145121980_34) == 25, "");
struct s_145121980_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[9];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145121980_36) == 26, "");

struct s_140008d40_0;
struct s_140b96f50_2;

int8_t sub_145121690(struct s_145121690_0 *a1);
void sub_145121980(void *a1, struct s_144db9200_0 *a2, uint32_t a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
