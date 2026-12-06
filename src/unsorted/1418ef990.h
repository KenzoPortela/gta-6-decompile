#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ef9c0_32 s_140001550_32
#define s_1418ef9c0_33 s_140003a10_33
#define s_1418ef9c0_34 s_140003fc0_33
#define s_1418ef9c0_35 s_140003a10_33

#define FD_SLOTS_class_14641ab70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641ab70_vtbl { FD_SLOTS_class_14641ab70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ab70_vtbl) == 24, "");
#define FD_FIELDS_class_14641ab70 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_14641ab70 { union { struct class_14641ab70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ab70 
#ifdef __cplusplus
int8_t vf1(struct s_145349030_1 *a2); struct class_14641ab70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ab70) == 24, "");

struct class_14641ab70;

extern const uint8_t g_14641ab70[];

struct class_14641ab70 *sub_1418ef990(void);

#ifdef __cplusplus
}
#endif
