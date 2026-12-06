#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b70d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463b70d0_vtbl { FD_SLOTS_class_1463b70d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b70d0_vtbl) == 24, "");
#define FD_FIELDS_class_1463b70d0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1463b70d0 { union { struct class_1463b70d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b70d0 
#ifdef __cplusplus
struct class_1463b70d0 * ctor(); struct class_1463b70d0 * deleting_dtor(uint32_t a2); uint64_t vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b70d0) == 24, "");

struct class_1463b70d0;
struct class_14659e650;

extern const uint8_t g_1463b70d0[];
extern uint64_t g_146a934a8;

struct class_1463b70d0 *sub_1430114a0(void);
void sub_1430114d0(uint64_t a1, struct class_1463b70d0 *a2);
struct class_14659e650 *class_1463b70d0__vf2(void);

#ifdef __cplusplus
}
#endif
