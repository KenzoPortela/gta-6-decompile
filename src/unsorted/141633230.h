#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141633230_0 s_14002cd70_36
#define s_141633450_0 s_14002cd70_36
#define s_141633230_1 s_14068db00_0
#define s_141633450_1 s_14068db00_0
#define s_141633360_0 s_14068ddf0_0
#define s_1416333c0_33 s_140003fc0_36
#define s_141633710_0 s_14049e000_0
#define s_141633840_0 s_14049e000_0

#define FD_SLOTS_class_1461fc850 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461fc850_vtbl { FD_SLOTS_class_1461fc850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc850_vtbl) == 24, "");
#define FD_FIELDS_class_1461fc850 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1461fc850 { union { struct class_1461fc850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc850 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc850) == 24, "");
struct s_1416333c0_32 {
    uint8_t _pad_0x0[8344];
    uint64_t f0x2098_64;
    uint8_t _pad_0x20a0[13];
    uint8_t f0x20ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416333c0_32) == 8366, "");
struct s_141633840_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633840_32) == 69, "");
#define s_141633450_32 class_146628a10

struct class_1461fc850;
struct s_14002cd70_36;
struct s_14068db00_0;
struct s_14068ddf0_0;
struct s_14002cd70_36;
struct s_14068db00_0;
struct s_14049e000_0;
struct s_14049e000_0;

extern uint64_t g_1476472e0;

void sub_141633230(struct s_141633230_0 *a1, struct s_141633230_1 *a2, uint32_t a3);
void sub_141633340(uint32_t a1);
void sub_141633360(struct s_141633360_0 *a1);
void sub_1416333c0(uint32_t a1);
void sub_141633450(struct s_141633450_0 *a1, struct s_141633450_1 *a2, int32_t a3);
void sub_141633710(struct s_141633710_0 *a1, uint32_t a2);
void sub_141633840(struct s_141633840_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
