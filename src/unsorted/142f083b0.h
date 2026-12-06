#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a1d60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1463a1d60_vtbl { FD_SLOTS_class_1463a1d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1d60_vtbl) == 88, "");
#define FD_FIELDS_class_1463a1d60 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1463a1d60 { union { struct class_1463a1d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1d60 
#ifdef __cplusplus
int8_t vf4(); struct class_1463a1d60 * ctor(); struct class_1463a1d60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1d60) == 40, "");

struct class_1463a1d60;

extern const uint8_t g_1463a1d60[];

struct class_1463a1d60 *sub_142f083b0(void);
void sub_142f083e0(uint64_t a1, struct class_1463a1d60 *a2);

#ifdef __cplusplus
}
#endif
