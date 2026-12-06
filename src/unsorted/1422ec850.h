#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b1750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461b1750_vtbl { FD_SLOTS_class_1461b1750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1750_vtbl) == 48, "");
#define FD_FIELDS_class_1461b1750 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1461b1750 { union { struct class_1461b1750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1750 
#ifdef __cplusplus
uint64_t vf2(void *a2, void *a3, struct s_14127ac00_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1750) == 24, "");

struct class_1461b1750;

extern const uint8_t g_1461b1750[];

struct class_1461b1750 *sub_1422ec850(void);
void sub_1422ec880(uint64_t a1, struct class_1461b1750 *a2);

#ifdef __cplusplus
}
#endif
