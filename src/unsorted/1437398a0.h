#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed370 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed370_vtbl { FD_SLOTS_class_1464ed370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed370_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed370 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1464ed370 { union { struct class_1464ed370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed370 
#ifdef __cplusplus
struct class_1464ed370 * deleting_dtor(uint32_t a2); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed370) == 40, "");

struct class_1464ed370;

extern const uint8_t g_1464ed370[];

struct class_1464ed370 *sub_1437398a0(void);
void sub_1437398f0(uint64_t a1, struct class_1464ed370 *a2);

#ifdef __cplusplus
}
#endif
