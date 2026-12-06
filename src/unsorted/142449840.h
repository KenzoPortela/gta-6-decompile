#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142449840_32 s_140001440_34
#define s_142449890_32 s_140001440_34
#define s_142449920_1 s_140196350_32
#define s_142449920_32 s_1400019e0_34

struct s_142449920_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142449920_0) == 21, "");
#define s_1424498e0_0 class_1461d74c0

#define s_1424498e0_0 class_1461d74c0
struct class_1461d74c0;
struct s_142449920_0;
struct s_140196350_32;

void sub_142449840(void *a1, struct s_142449920_1 *a2);
void sub_142449890(void *a1);
void sub_1424498e0(struct s_1424498e0_0 *a1);
uint64_t sub_142449920(struct s_142449920_0 *a1, struct s_142449920_1 *a2);

#ifdef __cplusplus
}
#endif
