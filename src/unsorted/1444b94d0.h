#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444b9560_32 s_14076b190_32

#define FD_SLOTS_class_146623788 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146623788_vtbl { FD_SLOTS_class_146623788 } __attribute__((packed));
_Static_assert(sizeof(struct class_146623788_vtbl) == 16, "");
#define FD_FIELDS_class_146623788 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[8];
struct class_146623788 { union { struct class_146623788_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146623788 
#ifdef __cplusplus
struct class_146623788 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146623788) == 64, "");

struct class_146623788;

extern const uint8_t g_146623788[];

struct class_146623788 *sub_1444b94d0(void);
void sub_1444b9520(uint64_t a1, struct class_146623788 *a2);

#ifdef __cplusplus
}
#endif
