#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a6060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6060_vtbl { FD_SLOTS_class_1461a6060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6060_vtbl) == 72, "");
#define FD_FIELDS_class_1461a6060
struct class_1461a6060 { union { struct class_1461a6060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6060) == 8, "");

struct class_1461a6060;
struct class_14659e650;

extern const uint8_t g_1461a6060[];
extern uint64_t g_14684f5f0;
extern uint32_t g_14684f600;
extern uint32_t g_14684f620;

int8_t class_14619c6b0__vf1(uint64_t a1, void *a2);
void *class_14619c6b0__vf2(uint64_t a1, void *a2);
void sub_1422d1f80(void *a1);
struct class_14659e650 *sub_1422d1f90(void);
void sub_1422d1fa0(uint64_t a1, struct class_1461a6060 *a2);
int8_t class_1461a6060__vf1(uint64_t a1, void *a2);
void *class_1461a6060__vf2(uint64_t a1, void *a2);
void sub_1422d2010(void *a1);

#ifdef __cplusplus
}
#endif
