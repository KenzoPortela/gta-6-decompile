#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c5330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465c5330_vtbl { FD_SLOTS_class_1465c5330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5330_vtbl) == 24, "");
#define FD_FIELDS_class_1465c5330 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1465c5330 { union { struct class_1465c5330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5330 
#ifdef __cplusplus
int8_t vf1(struct s_14004dc20_0 *a2, struct s_1436488e0_2 *a3); struct class_1465c5330 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5330) == 16, "");

struct class_1465c5330;

struct class_1465c5330 *sub_144326820(void);

#ifdef __cplusplus
}
#endif
