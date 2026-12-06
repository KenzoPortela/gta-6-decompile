#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641aaf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641aaf0_vtbl { FD_SLOTS_class_14641aaf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641aaf0_vtbl) == 24, "");
#define FD_FIELDS_class_14641aaf0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_14641aaf0 { union { struct class_14641aaf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641aaf0 
#ifdef __cplusplus
int32_t vf1(struct s_140448540_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641aaf0) == 24, "");

struct class_14641aaf0;

extern const uint8_t g_14641aaf0[];

struct class_14641aaf0 *sub_142027a30(void);

#ifdef __cplusplus
}
#endif
