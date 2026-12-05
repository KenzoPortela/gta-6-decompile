#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4d70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1463b4d70_vtbl { FD_SLOTS_class_1463b4d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4d70_vtbl) == 104, "");
#define FD_FIELDS_class_1463b4d70 \
    uint8_t f0x8_8;
struct class_1463b4d70 { union { struct class_1463b4d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4d70 
#ifdef __cplusplus
struct class_1463b4d70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4d70) == 9, "");

struct class_1463b4d70;

extern const uint8_t g_1463b4d70[];


#ifdef __cplusplus
}
#endif
