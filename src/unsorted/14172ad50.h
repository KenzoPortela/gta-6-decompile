#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ee00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633ee00_vtbl { FD_SLOTS_class_14633ee00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ee00_vtbl) == 40, "");
#define FD_FIELDS_class_14633ee00 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_14633ee00 { union { struct class_14633ee00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ee00 
#ifdef __cplusplus
struct class_14633ee00 * ctor(); void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ee00) == 16, "");

struct class_14633ee00;

extern const uint8_t g_14633ee00[];

struct class_14633ee00 *sub_14172ad50(void);

#ifdef __cplusplus
}
#endif
