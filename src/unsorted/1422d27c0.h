#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a5d90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a5d90_vtbl { FD_SLOTS_class_1461a5d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5d90_vtbl) == 72, "");
#define FD_FIELDS_class_1461a5d90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1461a5d90 { union { struct class_1461a5d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a5d90 
#ifdef __cplusplus
int32_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5d90) == 16, "");

struct class_1461a5d90;
struct class_14659e650;

extern const uint8_t g_1461a5d90[];
extern uint64_t g_14684f320;
extern uint32_t g_14684f330;
extern uint32_t g_14684f358;

int8_t class_1461a5de0__vf1(uint64_t a1, void *a2);
void *class_1461a5de0__vf2(uint64_t a1, void *a2);
void sub_1422d2820(void *a1);
struct class_14659e650 *class_1461a5d90__vf8(void);
struct class_1461a5d90 *sub_1422d2840(void);
void sub_1422d2870(uint64_t a1, struct class_1461a5d90 *a2);
int8_t class_1461a5d90__vf1(uint64_t a1, void *a2);
void *class_1461a5d90__vf2(uint64_t a1, void *a2);
void sub_1422d2910(void *a1);

#ifdef __cplusplus
}
#endif
