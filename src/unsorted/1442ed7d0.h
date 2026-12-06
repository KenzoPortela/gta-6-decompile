#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465caa10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465caa10_vtbl { FD_SLOTS_class_1465caa10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465caa10_vtbl) == 24, "");
#define FD_FIELDS_class_1465caa10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465caa10 { union { struct class_1465caa10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465caa10 
#ifdef __cplusplus
int8_t vf1(struct s_1402da0c0_46 *a2, struct s_14364af70_1 *a3); struct class_1465caa10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465caa10) == 16, "");

struct class_1465caa10;

struct class_1465caa10 *sub_1442ed7d0(void);

#ifdef __cplusplus
}
#endif
