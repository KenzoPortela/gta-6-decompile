#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462f3570 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462f3570_vtbl { FD_SLOTS_class_1462f3570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3570_vtbl) == 72, "");
#define FD_FIELDS_class_1462f3570
struct class_1462f3570 { union { struct class_1462f3570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3570 
#ifdef __cplusplus
int8_t vf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3570) == 8, "");

struct class_1462f3570;


#ifdef __cplusplus
}
#endif
