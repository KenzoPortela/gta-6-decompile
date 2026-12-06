#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a2090 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a2090_vtbl { FD_SLOTS_class_1463a2090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2090_vtbl) == 24, "");
#define FD_FIELDS_class_1463a2090 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463a2090 { union { struct class_1463a2090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a2090 
#ifdef __cplusplus
struct class_1463a2090 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140163360_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a2090) == 32, "");

struct class_1463a2090;

extern const uint8_t g_1463a2090[];

void sub_142efc350(uint64_t a1, struct class_1463a2090 *a2);

#ifdef __cplusplus
}
#endif
