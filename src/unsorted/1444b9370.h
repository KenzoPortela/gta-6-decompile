#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146623798 \
    fn_t vf0; \
    fn_t vf1;
struct class_146623798_vtbl { FD_SLOTS_class_146623798 } __attribute__((packed));
_Static_assert(sizeof(struct class_146623798_vtbl) == 16, "");
#define FD_FIELDS_class_146623798 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146623798 { union { struct class_146623798_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146623798 
#ifdef __cplusplus
struct class_146623798 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146623798) == 24, "");

struct class_146623798;

extern const uint8_t g_146623798[];

struct class_146623798 *sub_1444b9370(void);
void sub_1444b93a0(uint64_t a1, struct class_146623798 *a2);

#ifdef __cplusplus
}
#endif
