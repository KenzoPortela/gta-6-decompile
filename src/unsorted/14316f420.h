#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14316f420_0 s_140003fc0_0
#define s_14316f720_0 s_1423cdec0_32
#define s_14316f8a0_1 s_140001830_35

struct s_14316f630_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14316f630_0) == 48, "");

struct class_14659e650;
struct s_140003fc0_0;
struct s_14316f630_0;
struct s_1423cdec0_32;
struct s_140001830_35;

extern uint64_t g_146ac0788;
extern uint64_t g_146ac0980;
extern uint64_t g_146ac0aa8;

void sub_14316f420(struct s_14316f420_0 *a1);
void sub_14316f630(struct s_14316f630_0 *a1);
void sub_14316f720(struct s_14316f720_0 *a1);
struct class_14659e650 *sub_14316f890(void);
void sub_14316f8a0(uint64_t a1, struct s_14316f8a0_1 *a2);
struct class_14659e650 *sub_14316f8d0(void);
void sub_14316f8e0(uint64_t a1, struct s_14316f630_0 *a2);
struct class_14659e650 *sub_14316f8f0(void);
void *sub_14316f900(void);
void sub_14316f940(uint64_t a1, struct s_14316f720_0 *a2);

#ifdef __cplusplus
}
#endif
