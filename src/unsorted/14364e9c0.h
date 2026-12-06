#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647c410 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647c410_vtbl { FD_SLOTS_class_14647c410 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c410_vtbl) == 56, "");
#define FD_FIELDS_class_14647c410 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14647c410 { union { struct class_14647c410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c410 
#ifdef __cplusplus
struct class_14647c410 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c410) == 24, "");

struct class_14647c410;

extern const uint8_t g_14647c410[];

struct class_14647c410 *sub_14364e9c0(void);
void sub_14364e9f0(uint64_t a1, struct class_14647c410 *a2);

#ifdef __cplusplus
}
#endif
