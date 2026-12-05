#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145891f10_32 s_14006a130_0
#define s_145891f10_33 s_1400535c0_34
#define s_145891f10_34 s_140001440_32
#define s_145891ff0_32 s_140067900_33
#define s_145891ff0_33 s_140060340_1

struct s_145891f10_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145891f10_1) == 96, "");
struct s_145891ff0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3376];
    uint64_t f0xd40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145891ff0_0) == 3400, "");
#define s_145891ff0_1 class_14621da60

struct class_1463fe3b0;
struct s_145891f10_1;
struct s_145891ff0_0;
#define s_145891ff0_1 class_14621da60
struct class_14621da60;

extern const uint8_t g_146520320[];

void *sub_145891ff0(struct s_145891ff0_0 *a1, struct s_145891ff0_1 *a2);
int32_t sub_145892080(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
