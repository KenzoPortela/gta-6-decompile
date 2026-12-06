#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450f7570_16 s_140003fc0_33

struct s_142baec50_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142baec50_2) == 24, "");
struct s_142baec50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142baec50_32) == 16, "");

struct class_14658fe50;
struct s_142baec50_2;
struct s_140003fc0_33;

extern const uint8_t g_14633cf00[];

uint64_t sub_142baeab0(void);
struct class_14658fe50 *sub_142baec20(struct class_14658fe50 *a1, uint32_t a2);
struct s_1450f7570_16 *sub_142baec50(uint64_t a1, uint64_t a2, struct s_142baec50_2 *a3);
struct class_14658fe50 *sub_142baecb0(struct class_14658fe50 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
