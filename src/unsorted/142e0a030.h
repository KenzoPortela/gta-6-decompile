#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146385220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146385220_vtbl { FD_SLOTS_class_146385220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385220_vtbl) == 56, "");
#define FD_FIELDS_class_146385220 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32;
struct class_146385220 { union { struct class_146385220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385220 
#ifdef __cplusplus
int32_t vf3(struct s_140068c00_35 *a2); struct class_146385220 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385220) == 36, "");

struct class_146385260;

extern const uint8_t g_146385260[];


#ifdef __cplusplus
}
#endif
