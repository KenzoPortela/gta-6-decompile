#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d6230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d6230_vtbl { FD_SLOTS_class_1463d6230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6230_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6230 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463d6230 { union { struct class_1463d6230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6230 
#ifdef __cplusplus
struct class_1463d5fe0 * vf2(uint64_t a2); struct class_1463d6230 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6230) == 16, "");

struct class_1463d6230;

extern const uint8_t g_1463d6230[];

struct class_1463d6230 *sub_1431c18e0(void);
void sub_1431c1910(uint64_t a1, struct class_1463d6230 *a2);

#ifdef __cplusplus
}
#endif
