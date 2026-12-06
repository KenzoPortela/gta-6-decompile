#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a20b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a20b0_vtbl { FD_SLOTS_class_1463a20b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a20b0_vtbl) == 24, "");
#define FD_FIELDS_class_1463a20b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1463a20b0 { union { struct class_1463a20b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a20b0 
#ifdef __cplusplus
struct class_1463a20b0 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a20b0) == 16, "");

struct class_1463a20b0;

extern const uint8_t g_1463a20b0[];

struct class_1463a20b0 *sub_14153c8a0(void);

#ifdef __cplusplus
}
#endif
