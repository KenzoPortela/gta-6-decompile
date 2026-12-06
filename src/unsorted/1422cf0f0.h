#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619caa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619caa0_vtbl { FD_SLOTS_class_14619caa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619caa0_vtbl) == 72, "");
#define FD_SLOTS_class_14619caf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619caf0_vtbl { FD_SLOTS_class_14619caf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619caf0_vtbl) == 72, "");
#define FD_FIELDS_class_14619caa0
struct class_14619caa0 { union { struct class_14619caa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619caa0 
#ifdef __cplusplus
struct class_14619caa0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619caa0) == 8, "");
#define FD_FIELDS_class_14619caf0
struct class_14619caf0 { union { struct class_14619caf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619caf0 
#ifdef __cplusplus
struct class_14619caf0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619caf0) == 8, "");

struct class_14619caa0;
struct class_14619caf0;
struct class_14659e650;

extern uint64_t g_146850188;
extern uint32_t g_146850198;
extern uint64_t g_1468501a8;
extern uint32_t g_1468501b8;
extern uint64_t g_1468501c8;
extern uint32_t g_1468501d8;

int8_t class_14619cb40__vf1(uint64_t a1, void *a2);
void *class_14619cb40__vf2(uint64_t a1, void *a2);
int32_t class_14619cb40__vf7(void);
struct class_14659e650 *class_14619cb40__vf8(void);
int32_t sub_1422cf170(void);
void sub_1422cf180(void *a1);
struct class_14659e650 *sub_1422cf190(void);
void sub_1422cf1a0(uint64_t a1, struct class_14619caf0 *a2);
int8_t class_14619caf0__vf1(uint64_t a1, void *a2);
void *class_14619caf0__vf2(uint64_t a1, void *a2);
void sub_1422cf210(void *a1);
struct class_14659e650 *sub_1422cf220(void);
void sub_1422cf230(uint64_t a1, struct class_14619caa0 *a2);
int8_t class_14619caa0__vf1(uint64_t a1, void *a2);
void *class_14619caa0__vf2(uint64_t a1, void *a2);
void sub_1422cf2a0(void *a1);

#ifdef __cplusplus
}
#endif
