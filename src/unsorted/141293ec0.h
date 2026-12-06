#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a1e70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463a1e70_vtbl { FD_SLOTS_class_1463a1e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1e70_vtbl) == 48, "");
#define FD_SLOTS_class_1463accd0 FD_SLOTS_class_1463a1e70
struct class_1463accd0_vtbl { FD_SLOTS_class_1463accd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463accd0_vtbl) == 48, "");
#define FD_FIELDS_class_1463a1e70 \
    uint32_t f0x8_32;
struct class_1463a1e70 { union { struct class_1463a1e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1e70 
#ifdef __cplusplus
struct class_1463a1e70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1e70) == 12, "");
#define FD_FIELDS_class_1463accd0 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1463accd0 { union { struct class_1463accd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463accd0 
#ifdef __cplusplus
struct class_1463accd0 * deleting_dtor(uint32_t a2); void * vf3(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463accd0) == 40, "");

struct class_1463accd0;

extern const uint8_t g_1463accd0[];

struct class_1463accd0 *sub_141293ec0(void);

#ifdef __cplusplus
}
#endif
