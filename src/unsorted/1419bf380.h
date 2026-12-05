#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419bf380_0 s_14189e190_0
#define s_1419bf380_1 s_140050480_35

#define FD_SLOTS_class_146525f30 \
    fn_t vf0_deleting_dtor;
struct class_146525f30_vtbl { FD_SLOTS_class_146525f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146525f30_vtbl) == 8, "");
#define FD_FIELDS_class_146525f30 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146525f30 { union { struct class_146525f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146525f30 
#ifdef __cplusplus
struct class_146525f30 * ctor(); struct class_146525f30 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146525f30) == 24, "");

struct s_14189e190_0;
struct s_140050480_35;

void sub_1419bf380(struct s_1419bf380_0 *a1, struct s_1419bf380_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
