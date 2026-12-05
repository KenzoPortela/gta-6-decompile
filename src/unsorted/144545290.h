#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14006b940.h"
#define s_144545480_33 s_14002e3c0_35
#define s_144545520_0 s_14001a900_33

#define FD_SLOTS_class_14662c6f0 FD_SLOTS_class_1465a9f20
struct class_14662c6f0_vtbl { FD_SLOTS_class_14662c6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662c6f0_vtbl) == 288, "");
#define FD_FIELDS_class_14662c6f0 FD_FIELDS_class_1465a9f20 \
    uint8_t _pad_0x410[76]; \
    uint32_t f0x45c_32; \
    uint8_t _pad_0x460[16]; \
    uint8_t f0x470_8;
struct class_14662c6f0 { union { struct class_14662c6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662c6f0 
#ifdef __cplusplus
struct class_14662c6f0 * ctor(uint64_t a2); struct class_14662c6f0 * deleting_dtor(uint32_t a2); uint128_t vf1(); void vf34(uint64_t a2, struct s_1404a7dc0_0 *a3); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662c6f0) == 1137, "");
struct s_144545480_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144545480_32) == 40, "");
struct s_144545480_34 {
    uint8_t _pad_0x0[262];
    uint16_t f0x106_16;
    uint16_t f0x108_16;
    uint16_t f0x10a_16;
    uint16_t f0x10c_16;
    uint8_t _pad_0x10e[688];
    uint16_t f0x3be_16;
    uint16_t f0x3c0_16;
    uint16_t f0x3c2_16;
    uint16_t f0x3c4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144545480_34) == 966, "");
#define s_144545290_32 class_146628a10
#define s_144545560_32 class_146628a10
#define s_144545480_0 class_14662c6f0

struct class_14662c6f0;
struct s_14001a900_33;

extern const uint8_t g_14662c6f0[];
extern uint64_t g_149e2eb88;

uint64_t class_146630090__vf1(uint64_t a1, uint64_t a2);
void sub_144545350(void);
void *class_146630090__vf4(uint64_t a1, void *a2);
void class_146630090__vf5(uint64_t a1, uint8_t a2);
struct s_144545520_0 *sub_144545460(struct s_144545520_0 *a1);
void sub_144545480(struct class_14662c6f0 *a1);
uint128_t sub_144545520(struct s_144545520_0 *a1);

#ifdef __cplusplus
}
#endif
