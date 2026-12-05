#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a92860_32 s_140001550_32
#define s_145a92860_33 s_140054df0_33
#define s_145a92860_34 s_1415298e0_83
#define s_145a92860_35 s_140014c60_34
#define s_145a92860_36 s_140255650_32
#define s_145a92dd0_0 s_1445f5f10_1
#define s_14034beb0_1 s_140164db0_1

struct s_145a92b20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a92b20_32) == 22, "");
#define s_145a92a70_2 class_1461e07f0

struct class_1461e07f0;
struct s_140164db0_1;
struct s_1445f5f10_1;

void sub_145a92860(uint32_t a1, uint32_t a2);
uint64_t sub_145a929f0(uint64_t a1, struct class_1461e07f0 *a2, struct s_14034beb0_1 *a3, uint64_t a4, uint32_t a5);
void sub_145a92b20(void);
void sub_145a92dd0(struct s_145a92dd0_0 *a1);

#ifdef __cplusplus
}
#endif
