#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a640e0_32 s_140001550_32
#define s_145a640e0_36 s_140003a10_33
#define s_145a640e0_37 s_140003a10_33
#define s_145a640e0_38 s_140003a10_33
#define s_145a640e0_39 s_140003a10_33
#define s_145a640e0_40 s_140003a10_33
#define s_145a640e0_41 s_140003a10_33
#define s_145a640e0_42 s_140003a10_33
#define s_145a640e0_43 s_140003a10_33
#define s_140ee8f10_0 s_1400262f0_0

struct s_145a640e0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a640e0_33) == 32, "");
struct s_145a640e0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint64_t f0xc_64;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a640e0_34) == 21, "");
struct s_145a640e0_35 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint64_t f0xc_64;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a640e0_35) == 21, "");

struct class_1465b4e30;
struct s_1400262f0_0;

int8_t sub_145a64470(uint32_t a1, uint8_t a2);
int8_t sub_145a64480(uint32_t a1, uint8_t a2);
int8_t sub_145a64490(void *a1);
int32_t sub_145a644d0(void *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
