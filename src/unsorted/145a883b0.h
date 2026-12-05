#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a883b0_32 s_140006c10_32
#define s_145a883b0_33 s_140006c10_32
#define s_145a883b0_34 s_140006c10_32

struct s_145a88590_0 {
    uint8_t _pad_0x0[8192];
    uint32_t f0x2000_32;
    uint8_t _pad_0x2004[20];
    uint32_t f0x2018_32;
    uint8_t _pad_0x201c[12];
    uint32_t f0x2028_32;
    uint8_t _pad_0x202c[12];
    uint32_t f0x2038_32;
    uint8_t _pad_0x203c[12];
    uint32_t f0x2048_32;
    uint8_t _pad_0x204c[12];
    uint32_t f0x2058_32;
    uint8_t _pad_0x205c[12];
    uint32_t f0x2068_32;
    uint8_t _pad_0x206c[12];
    uint32_t f0x2078_32;
    uint8_t _pad_0x207c[12];
    uint32_t f0x2088_32;
    uint8_t _pad_0x208c[12];
    uint32_t f0x2098_32;
    uint8_t _pad_0x209c[12];
    uint32_t f0x20a8_32;
    uint8_t _pad_0x20ac[12];
    uint32_t f0x20b8_32;
    uint8_t _pad_0x20bc[12];
    uint32_t f0x20c8_32;
    uint8_t _pad_0x20cc[12];
    uint32_t f0x20d8_32;
    uint8_t _pad_0x20dc[12];
    uint32_t f0x20e8_32;
    uint8_t _pad_0x20ec[12];
    uint32_t f0x20f8_32;
    uint8_t _pad_0x20fc[12];
    uint32_t f0x2108_32;
    uint8_t _pad_0x210c[12];
    uint32_t f0x2118_32;
    uint8_t _pad_0x211c[12];
    uint32_t f0x2128_32;
    uint8_t _pad_0x212c[12];
    uint32_t f0x2138_32;
    uint8_t _pad_0x213c[12];
    uint32_t f0x2148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a88590_0) == 8524, "");
struct s_145a889d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1860];
            uint64_t f0x744_64;
            uint8_t _pad_0x74c[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1866];
            uint64_t f0x74a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a889d0_0) == 1874, "");

struct class_146567010;
struct s_145a88590_0;

extern const uint8_t g_146567010[];
extern uint64_t g_1499752a0;
extern uint64_t g_1499752c0;
extern uint64_t g_1499752e0;
extern uint64_t g_1499752e8;
extern uint64_t g_1499752f0;
extern uint64_t g_149975300;

void sub_145a883b0(void);
void sub_145a88450(void);
void sub_145a88520(void);
struct s_145a88590_0 *sub_145a88590(struct s_145a88590_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
