#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a5fc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a5fc0_vtbl { FD_SLOTS_class_1461a5fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5fc0_vtbl) == 72, "");
#define FD_FIELDS_class_1461a5fc0
struct class_1461a5fc0 { union { struct class_1461a5fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a5fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5fc0) == 8, "");

struct class_14619c610;
struct class_1461a5fc0;
struct class_14659e650;

extern const uint8_t g_1461a5fc0[];
extern uint64_t g_14684f548;
extern uint32_t g_14684f558;
extern uint64_t g_14684f568;
extern uint32_t g_14684f578;
extern uint32_t g_14684f598;

int8_t class_1461a6010__vf1(uint64_t a1, void *a2);
void *class_1461a6010__vf2(uint64_t a1, void *a2);
int8_t class_1461a6010__vf7(void);
int8_t sub_1422d2210(void);
void sub_1422d2250(void *a1);
struct class_14659e650 *sub_1422d2260(void);
void sub_1422d2270(uint64_t a1, struct class_1461a5fc0 *a2);
int8_t class_1461a5fc0__vf1(uint64_t a1, void *a2);
void *class_1461a5fc0__vf2(uint64_t a1, void *a2);
void sub_1422d22e0(void *a1);
struct class_14659e650 *sub_1422d22f0(void);
void sub_1422d2300(uint64_t a1, struct class_14619c610 *a2);
int8_t class_14619c610__vf1(uint64_t a1, void *a2);
void *class_14619c610__vf2(uint64_t a1, void *a2);
void sub_1422d2370(void *a1);

#ifdef __cplusplus
}
#endif
