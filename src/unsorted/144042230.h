#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14658fd00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14658fd00_vtbl { FD_SLOTS_class_14658fd00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14658fd00_vtbl) == 64, "");
#define FD_FIELDS_class_14658fd00
struct class_14658fd00 { union { struct class_14658fd00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14658fd00 
#ifdef __cplusplus
int8_t vf0(void *a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14658fd00) == 8, "");

struct class_146568c50;
struct class_14658fd00;

void *class_14658fd00__vf1(uint64_t a1, void *a2);
void *class_146568c50__vf1(uint64_t a1, void *a2);
void sub_1440422d0(void *a1);
int8_t class_146568c50__vf0(uint64_t a1, void *a2);
int8_t class_146568c10__vf0(uint64_t a1, void *a2);
void sub_144042350(void *a1);
void *class_146568c10__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
