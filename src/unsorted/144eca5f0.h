#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eca740_32 s_142bdbe50_1
#define s_144eca690_32 s_14003d350_38
#define s_144eca690_33 s_1400019e0_34
#define s_144eca690_34 s_140001550_33
#define s_144eca830_0 s_140435860_1
#define s_144eca860_0 s_14033ded0_1
#define s_144f65e60_0 s_142bdbe50_1

struct s_144eca8c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eca8c0_0) == 336, "");
#define s_144eca690_0 class_14633bb40
#define s_144eca740_0 class_14633bb40
#define s_144eca730_0 class_1465fb190

struct class_14633bb40;
#define s_144eca730_0 class_1465fb190
struct class_1465fb190;
struct s_140435860_1;
struct s_14033ded0_1;
struct s_144eca8c0_0;
struct s_142bdbe50_1;

uint64_t sub_144eca690(struct class_14633bb40 *a1, uint8_t a2);
void sub_144eca730(struct s_144eca730_0 *a1);
void sub_144eca740(struct class_14633bb40 *a1);
uint64_t sub_144eca830(struct s_144eca830_0 *a1, uint64_t a2);
void sub_144eca850(struct s_144f65e60_0 *a1);
void sub_144eca860(struct s_144eca860_0 *a1, void *a2);
void *sub_144eca8c0(struct s_144eca8c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
