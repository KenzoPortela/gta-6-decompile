#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141352310_0 s_141208150_0
#define s_141352790_1 s_1413524b0_1
#define s_1413524b0_32 s_140003fc0_0
#define s_141352900_0 s_1413524b0_32
#define s_141352790_0 s_1413524b0_0
#define s_141352790_32 s_140003fc0_0

struct s_1413524b0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[1];
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413524b0_0) == 215, "");
struct s_1413524b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[145];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413524b0_1) == 242, "");

struct s_141208150_0;
struct s_1413524b0_0;
struct s_1413524b0_1;
struct s_1413524b0_0;
struct s_1413524b0_1;
struct s_140003fc0_0;

void sub_141352310(struct s_141352310_0 *a1, struct s_1413524b0_1 *a2);
int32_t sub_141352410(int32_t a1);
void sub_1413524b0(struct s_1413524b0_0 *a1, struct s_1413524b0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_141352710(int32_t a1);
void *sub_141352730(void *a1, int32_t a2);
void sub_141352790(struct s_141352790_0 *a1, struct s_141352790_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_141352900(struct s_141352900_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
