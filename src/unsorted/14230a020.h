#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146625130_vtbl { FD_SLOTS_class_146625130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625130_vtbl) == 72, "");
#define FD_SLOTS_class_146625180 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146625180_vtbl { FD_SLOTS_class_146625180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625180_vtbl) == 72, "");
#define FD_SLOTS_class_1466251d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1466251d0_vtbl { FD_SLOTS_class_1466251d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466251d0_vtbl) == 72, "");
#define FD_FIELDS_class_146625130
struct class_146625130 { union { struct class_146625130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625130 
#ifdef __cplusplus
int8_t vf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625130) == 8, "");
#define FD_FIELDS_class_146625180
struct class_146625180 { union { struct class_146625180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625180 
#ifdef __cplusplus
int8_t vf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625180) == 8, "");
#define FD_FIELDS_class_1466251d0
struct class_1466251d0 { union { struct class_1466251d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466251d0 
#ifdef __cplusplus
int8_t vf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466251d0) == 8, "");

struct class_146625130;
struct class_146625180;
struct class_1466251d0;

void sub_14230a060(void *a1);
void *class_146625180__vf1(uint64_t a1, void *a2);
int8_t class_146625040__vf0(uint64_t a1, void *a2);
void *class_146625040__vf1(uint64_t a1, void *a2);
int8_t sub_14230a0f0(uint64_t a1, uint32_t a2);
void sub_14230a130(void *a1);
void sub_14230a140(void *a1);
void *class_146625130__vf1(uint64_t a1, void *a2);
void *sub_14230a1b0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
