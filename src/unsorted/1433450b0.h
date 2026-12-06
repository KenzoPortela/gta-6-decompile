#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433452c0_0 s_140003fc0_0
#define s_1433453d0_0 s_14143eff0_0
#define s_143345450_1 s_1412e00a0_33
#define s_143345480_0 s_140003c30_33

struct s_1433450f0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433450f0_1) == 48, "");

struct class_14659e650;
struct s_1433450f0_1;
struct s_140003fc0_0;
struct s_14143eff0_0;
struct s_1412e00a0_33;
struct s_140003c30_33;

extern uint64_t g_146b15c98;

struct s_1433453d0_0 *sub_1433450b0(void);
void sub_1433450e0(uint64_t a1, struct s_1433453d0_0 *a2);
void sub_1433450f0(uint64_t a1, struct s_1433450f0_1 *a2);
void sub_1433452c0(struct s_1433452c0_0 *a1);
struct s_1433453d0_0 *sub_1433453d0(struct s_1433453d0_0 *a1);
struct class_14659e650 *sub_143345400(void);
struct s_143345480_0 *sub_143345410(void);
void sub_143345440(uint64_t a1, struct s_143345480_0 *a2);
void sub_143345450(uint64_t a1, struct s_143345450_1 *a2);
struct s_143345480_0 *sub_143345480(struct s_143345480_0 *a1);

#ifdef __cplusplus
}
#endif
