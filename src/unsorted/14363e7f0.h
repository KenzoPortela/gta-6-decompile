#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146484140 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146484140_vtbl { FD_SLOTS_class_146484140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484140_vtbl) == 32, "");
#define FD_FIELDS_class_146484140 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146484140 { union { struct class_146484140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484140 
#ifdef __cplusplus
struct class_146484140 * deleting_dtor(uint64_t a2); void vf2(uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484140) == 24, "");

struct class_146484140;

extern const uint8_t g_146484140[];

struct class_146484140 *sub_14363e7f0(void);

#ifdef __cplusplus
}
#endif
