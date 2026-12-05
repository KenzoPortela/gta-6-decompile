#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a6daa0_0 s_1428247f0_0
#define s_145a6d770_32 s_142824a80_36
#define s_145a6daa0_32 s_142826f00_34
#define s_145a6dca0_0 s_14046d820_33
#define s_145a6df50_0 s_14046d820_33
#define s_1428247f0_0 s_140001550_33

struct s_145a6daa0_2 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[78];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6daa0_2) == 108, "");
struct s_145a6dca0_32 {
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6dca0_32) == 808, "");
struct s_145a6df50_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6df50_32) == 152, "");
#define s_145a6d770_0 class_1462f7140
#define s_145a6dc30_0 class_1462f7140
#define s_145a6dd20_0 class_1462f7140
#define s_145a6dd90_0 class_1462f7140
#define s_145a6dee0_0 class_1462f7140
#define s_145a6dd90_1 class_146625d80

struct class_1462f7140;
struct class_146625d80;
struct s_140001550_33;
struct s_14046d820_33;
#define s_145a6dd20_0 class_1462f7140
struct class_1462f7140;
#define s_145a6dd90_0 class_1462f7140
struct class_1462f7140;
#define s_145a6dd90_1 class_146625d80
struct class_146625d80;
#define s_145a6dee0_0 class_1462f7140
struct class_1462f7140;
struct s_14046d820_33;

void sub_145a6daa0(struct s_145a6daa0_0 *a1, void *a2, struct class_146625d80 *a3);
int8_t sub_145a6dca0(struct s_145a6dca0_0 *a1);
void sub_145a6dd20(struct s_145a6dd20_0 *a1, uint32_t a2);
void sub_145a6dd90(struct s_145a6dd90_0 *a1, struct s_145a6dd90_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5);
uint64_t sub_145a6dee0(struct s_145a6dee0_0 *a1);
int8_t sub_145a6df50(struct s_145a6df50_0 *a1);

#ifdef __cplusplus
}
#endif
