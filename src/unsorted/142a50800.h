#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146317fd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146317fd0_vtbl { FD_SLOTS_class_146317fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146317fd0_vtbl) == 72, "");
#define FD_FIELDS_class_146317fd0
struct class_146317fd0 { union { struct class_146317fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146317fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146317fd0) == 8, "");

struct class_146317fd0;
struct class_146318020;
struct class_14659e650;

extern const uint8_t g_146317fd0[];
extern uint64_t g_146969690;
extern uint32_t g_1469696a0;
extern uint64_t g_1469696d0;
extern uint32_t g_1469696e0;

int8_t class_146318070__vf0(uint64_t a1, void *a2);
void *class_146318070__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_146318070__vf8(void);
void sub_142a50860(void *a1);
struct class_146318020 *sub_142a50870(void);
void sub_142a508a0(uint64_t a1, struct class_146318020 *a2);
struct class_146317fd0 *sub_142a508b0(void);
void sub_142a508e0(uint64_t a1, struct class_146317fd0 *a2);
int8_t class_146317fd0__vf0(uint64_t a1, void *a2);
void *class_146317fd0__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_146317fd0__vf8(void);
void sub_142a50950(void *a1);

#ifdef __cplusplus
}
#endif
