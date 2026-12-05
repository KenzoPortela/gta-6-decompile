#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b62600_34 s_140a7ac70_2
#define s_145b62790_33 s_1416cbe00_0
#define s_145b62600_32 s_140001550_32
#define s_145b62600_33 s_14003afa0_32
#define s_145b62600_35 s_140003a10_33
#define s_145b626d0_0 s_140e142f0_0
#define s_145b62790_32 s_14003afa0_32

struct s_145b62720_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint16_t f0x88_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b62720_0) == 138, "");

struct s_140e142f0_0;
struct s_145b62720_0;

void sub_145b62600(void);
struct s_145b626d0_0 *sub_145b626d0(struct s_145b626d0_0 *a1);
struct s_145b62720_0 *sub_145b62720(struct s_145b62720_0 *a1);
void sub_145b62790(void);

#ifdef __cplusplus
}
#endif
