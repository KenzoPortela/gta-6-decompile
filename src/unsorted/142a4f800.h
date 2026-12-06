#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318960_vtbl { FD_SLOTS_class_146318960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318960_vtbl) == 72, "");
#define FD_FIELDS_class_146318960 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146318960 { union { struct class_146318960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318960) == 16, "");

struct class_146318960;
struct class_14659e650;

extern const uint8_t g_146318960[];
extern uint64_t g_146969b20;
extern uint32_t g_146969b30;
extern uint64_t g_146969b40;
extern uint32_t g_146969b50;

int8_t class_1463189b0__vf0(uint64_t a1, void *a2);
void *class_1463189b0__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1463189b0__vf8(void);
void sub_142a4f860(void *a1);
struct class_14659e650 *class_146318960__vf8(void);
struct class_146318960 *sub_142a4f880(void);
void sub_142a4f8b0(uint64_t a1, struct class_146318960 *a2);
int8_t class_146318960__vf0(uint64_t a1, void *a2);
void *class_146318960__vf1(uint64_t a1, void *a2);
void sub_142a4f920(void *a1);
void sub_142a4f930(void *a1);

#ifdef __cplusplus
}
#endif
