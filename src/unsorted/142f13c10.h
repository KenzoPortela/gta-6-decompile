#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463aab00 \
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
    fn_t vf11; \
    fn_t vf12;
struct class_1463aab00_vtbl { FD_SLOTS_class_1463aab00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aab00_vtbl) == 104, "");
#define FD_FIELDS_class_1463aab00
struct class_1463aab00 { union { struct class_1463aab00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aab00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aab00) == 8, "");

struct class_1463aab00;

extern const uint8_t g_1463aab00[];

struct class_1463aab00 *sub_142f13c10(void);
void sub_142f13c40(uint64_t a1, struct class_1463aab00 *a2);

#ifdef __cplusplus
}
#endif
