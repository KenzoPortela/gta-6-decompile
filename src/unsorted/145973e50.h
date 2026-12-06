#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145973e60_0 s_140bdbaf0_0
#define s_145973e60_32 s_140bdbaf0_32
#define s_145973e60_16 s_140bdbaf0_34
#define s_145973e60_33 s_140bdbaf0_35
#define s_145973f70_2 s_140bdbfb0_2
#define s_145973f70_3 s_140bdbfb0_2
#define s_145973f10_0 s_1411d0b20_0
#define s_145973f10_32 s_1411d0b20_32
#define s_145973e60_34 s_140d3d2f0_34

struct s_145973f70_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145973f70_0) == 200, "");

struct s_140bdbaf0_0;
struct s_1411d0b20_0;
struct s_145973f70_0;
struct s_140bdbfb0_2;
struct s_140bdbfb0_2;

void sub_145973e50(struct s_145973e60_0 *a1, int32_t a2, int32_t a3);
void sub_145973e60(struct s_145973e60_0 *a1, int32_t a2, int32_t a3);
struct s_145973f70_0 *sub_145973f10(struct s_145973f10_0 *a1, struct s_145973f70_2 *a2, struct s_145973f70_3 *a3, uint32_t a4, uint32_t a5);
struct s_145973f70_0 *sub_145973f70(struct s_145973f70_0 *a1, uint64_t a2, struct s_145973f70_2 *a3, struct s_145973f70_3 *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
