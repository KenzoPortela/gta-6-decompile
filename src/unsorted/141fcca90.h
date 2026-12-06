#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463403e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463403e0_vtbl { FD_SLOTS_class_1463403e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463403e0_vtbl) == 40, "");
#define FD_FIELDS_class_1463403e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463403e0 { union { struct class_1463403e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463403e0 
#ifdef __cplusplus
void * vf3(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463403e0) == 16, "");

struct class_1463403e0;

extern const uint8_t g_1463403e0[];

struct class_1463403e0 *sub_141fcca90(void);

#ifdef __cplusplus
}
#endif
