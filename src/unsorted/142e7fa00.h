#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146393540 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146393540_vtbl { FD_SLOTS_class_146393540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393540_vtbl) == 48, "");
#define FD_SLOTS_class_146393570 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146393570_vtbl { FD_SLOTS_class_146393570 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393570_vtbl) == 48, "");
#define FD_FIELDS_class_146393540 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_146393540 { union { struct class_146393540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393540 
#ifdef __cplusplus
float vf4(); struct class_146393540 * ctor(); struct class_146393540 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393540) == 32, "");
#define FD_FIELDS_class_146393570 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_146393570 { union { struct class_146393570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393570 
#ifdef __cplusplus
float vf4(); struct class_146393570 * ctor(); struct class_146393570 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393570) == 32, "");

struct class_146393540;
struct class_146393570;
struct class_14659e650;

extern const uint8_t g_146393540[];
extern const uint8_t g_146393570[];
extern uint64_t g_146a502c8;
extern uint64_t g_146a50410;

struct class_146393570 *sub_142e7fa00(void);
void sub_142e7fa30(uint64_t a1, struct class_146393570 *a2);
int8_t class_146393570__vf1(uint64_t a1, uint32_t a2);
void *class_146393570__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_146393570__vf5(void);
float sub_142e7fb80(float a1, float a2, float a3);
struct class_146393540 *sub_142e7fc00(void);
void sub_142e7fc30(uint64_t a1, struct class_146393540 *a2);
int8_t class_146393540__vf1(uint64_t a1, uint32_t a2);
void *class_146393540__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_146393540__vf5(void);

#ifdef __cplusplus
}
#endif
