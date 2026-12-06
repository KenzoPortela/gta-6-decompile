#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323770_vtbl { FD_SLOTS_class_146323770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323770_vtbl) == 48, "");
#define FD_FIELDS_class_146323770 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146323770 { union { struct class_146323770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323770 
#ifdef __cplusplus
struct class_146323770 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323770) == 16, "");

struct class_146323770;

extern const uint8_t g_146323770[];

struct class_146323770 *sub_14593b350(void);

#ifdef __cplusplus
}
#endif
