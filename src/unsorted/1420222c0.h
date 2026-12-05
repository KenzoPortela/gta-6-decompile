#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420222c0_1 s_141987ec0_163
#define s_1420222c0_32 s_1402af490_32

#define FD_SLOTS_class_14640a890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_14640a890_vtbl { FD_SLOTS_class_14640a890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640a890_vtbl) == 96, "");
#define FD_FIELDS_class_14640a890
struct class_14640a890 { union { struct class_14640a890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640a890 
#ifdef __cplusplus
void vf4(struct s_141987ec0_163 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640a890) == 8, "");

struct class_14640a890;
struct s_141987ec0_163;

extern const uint8_t g_1461708c0[];


#ifdef __cplusplus
}
#endif
