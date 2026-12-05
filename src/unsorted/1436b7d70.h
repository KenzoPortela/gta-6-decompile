#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436b7d70_32 s_140001550_32
#define s_1436b7d70_33 s_140003a10_33
#define s_1436b7d70_34 s_140003fc0_33
#define s_1436b7d70_35 s_14003d9b0_32
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

struct s_1436b7e80_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b7e80_32) == 76, "");
#define s_1436b7e80_0 class_1464a6000
#define s_1436b7ee0_32 class_146628a10

struct class_1464a6000;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern const uint8_t g_1464a6000[];

void sub_1436b7e80(struct class_1464a6000 *a1);

#ifdef __cplusplus
}
#endif
