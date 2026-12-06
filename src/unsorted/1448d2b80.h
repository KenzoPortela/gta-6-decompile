#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448d2b80_32 s_140001550_32
#define s_1448d2b80_33 s_140003a10_33
#define s_1448d2b80_34 s_140003fc0_33

#define FD_SLOTS_class_146693660 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146693660_vtbl { FD_SLOTS_class_146693660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693660_vtbl) == 32, "");
#define FD_FIELDS_class_146693660 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146693660 { union { struct class_146693660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693660 
#ifdef __cplusplus
struct class_146693660 * deleting_dtor(uint32_t a2); struct class_14670d820 * vf3(); void sub_144c9c830(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693660) == 32, "");

struct class_146693660;

extern const uint8_t g_146693660[];

struct class_146693660 *sub_1448d2b80(void);

#ifdef __cplusplus
}
#endif
