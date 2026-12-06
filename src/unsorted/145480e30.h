#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145480e30_0 s_14000eac0_32
#define s_145480e90_40 s_1404b6540_0
#define s_145480e90_32 s_140ba3960_32
#define s_145480e90_33 s_1407645f0_33
#define s_145480e90_34 s_1407645f0_33
#define s_145480e90_35 s_140ba3960_37
#define s_145480e90_36 s_1400095e0_32
#define s_145480e90_38 s_1407645f0_33
#define s_145480e90_39 s_140755c60_0
#define s_145480e90_41 s_140001550_32
#define s_145480e90_42 s_14007cb10_16
#define s_145480e90_43 s_140117a50_0
#define s_145480e90_44 s_140108a20_32

struct s_145480e90_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[68];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145480e90_37) == 113, "");
#define s_145480e30_32 class_1465603d8
#define s_145480e90_0 class_1465603d8

struct s_14000eac0_32;
#define s_145480e90_0 class_1465603d8
struct class_1465603d8;

void sub_145480e30(struct s_145480e30_0 *a1);
void sub_145480e90(struct s_145480e90_0 *a1);

#ifdef __cplusplus
}
#endif
