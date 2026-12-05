#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d96830_0 s_14003afa0_32

#define FD_SLOTS_class_146187830 \
    fn_t vf0_deleting_dtor;
struct class_146187830_vtbl { FD_SLOTS_class_146187830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187830_vtbl) == 8, "");
#define FD_FIELDS_class_146187830 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[12]; \
    union { uint64_t f0x28_64; struct class_146187830 *f0x28_p; }; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_146187830 { union { struct class_146187830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187830 
#ifdef __cplusplus
int32_t dtor(); struct class_146187830 * ctor(); struct class_146187830 * deleting_dtor(uint32_t a2); struct class_146187830 * sub_145aae070(void *a2); void sub_141d96830(void *a2, uint64_t a3); void sub_14323ac20(); void sub_145d413c0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187830) == 80, "");
struct s_141d96830_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d96830_32) == 24, "");

struct class_146187830;

extern uint8_t g_146ada8b8[];


#ifdef __cplusplus
}
#endif
