#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142753dc0_32 s_140001550_32
#define s_142753dc0_33 s_140003a10_33
#define s_142753dc0_34 s_140003fc0_33
#define s_142753f20_1 s_141774a80_1
#define s_142754430_32 s_140026960_0
#define s_142754430_33 s_14003eee0_32
#define s_142754430_34 s_140001550_33
#define s_142754430_35 s_140001550_33
#define s_1427545b0_32 s_140014c20_0
#define s_1427545f0_0 s_140003fc0_0

#define FD_SLOTS_class_1462e7290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462e7290_vtbl { FD_SLOTS_class_1462e7290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7290_vtbl) == 32, "");
#define FD_FIELDS_class_1462e7290 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32;
struct class_1462e7290 { union { struct class_1462e7290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e7290 
#ifdef __cplusplus
int32_t sub_1427545b0(); struct class_1462e7290 * ctor(); struct class_1462e7290 * vf0(uint32_t a2); void ctor_2(); void sub_142754430(); void vf3(struct s_141774a80_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7290) == 68, "");
struct s_142753f20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142753f20_32) == 16, "");
struct s_142753f20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142753f20_33) == 16, "");
#define s_142754430_0 class_1462e7290
#define s_1427545b0_0 class_1462e7290
#define s_142753e40_32 class_146628a10
#define s_142753f20_34 class_146628a10
#define s_142753f20_35 class_146628a10
#define s_142753f20_36 class_146628a10
#define s_142753f20_37 class_146628a10
#define s_142754760_32 class_146628a10
#define s_142754760_33 class_146628a10

struct class_1462e7290;
struct s_141774a80_1;
struct s_140003fc0_0;

extern const uint8_t g_1462e7290[];
extern uint64_t g_146c5b880;
extern uint64_t g_146c5ba88;
extern uint64_t g_148fe1040;

int32_t class_1462e7290__vf1(void);
void sub_1427545f0(struct s_1427545f0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
