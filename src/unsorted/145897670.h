#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145897670_32 s_1400682f0_33
#define s_145897710_0 s_140082520_32
#define s_145897870_0 s_141b18be0_0

struct s_145897670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145897670_0) == 20, "");
struct s_1458977f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458977f0_0) == 24, "");
#define s_145897790_0 class_146568950

struct class_146315750;
struct s_145897670_0;
struct s_140082520_32;
#define s_145897790_0 class_146568950
struct class_146568950;
struct s_1458977f0_0;
struct s_141b18be0_0;

void sub_145897670(struct s_145897670_0 *a1);
void sub_145897710(struct s_145897710_0 *a1);
void sub_145897790(struct s_145897790_0 *a1);
void sub_1458977c0(void *a1);
void sub_1458977f0(struct s_1458977f0_0 *a1);
void sub_145897870(struct s_145897870_0 *a1);

#ifdef __cplusplus
}
#endif
