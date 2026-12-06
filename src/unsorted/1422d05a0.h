#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422d0810_32 s_140387d20_34

#define FD_SLOTS_class_1461a67e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a67e0_vtbl { FD_SLOTS_class_1461a67e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a67e0_vtbl) == 72, "");
#define FD_SLOTS_class_1461a6830 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6830_vtbl { FD_SLOTS_class_1461a6830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6830_vtbl) == 72, "");
#define FD_SLOTS_class_1461a6880 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6880_vtbl { FD_SLOTS_class_1461a6880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6880_vtbl) == 72, "");
#define FD_FIELDS_class_1461a67e0
struct class_1461a67e0 { union { struct class_1461a67e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a67e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a67e0) == 8, "");
#define FD_FIELDS_class_1461a6830
struct class_1461a6830 { union { struct class_1461a6830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6830) == 8, "");
#define FD_FIELDS_class_1461a6880
struct class_1461a6880 { union { struct class_1461a6880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6880) == 8, "");

struct class_1461a67e0;
struct class_1461a6830;
struct class_1461a6880;
struct class_14659e650;

extern const uint8_t g_1461a67e0[];
extern const uint8_t g_1461a6830[];
extern const uint8_t g_1461a6880[];
extern uint64_t g_14684fdf0;
extern uint32_t g_14684fe00;
extern uint64_t g_14684fe10;
extern uint32_t g_14684fe20;
extern uint64_t g_14684fe30;
extern uint32_t g_14684fe40;
extern uint32_t g_14684fe60;

int8_t class_1461a68d0__vf1(uint64_t a1, void *a2);
void *class_1461a68d0__vf2(uint64_t a1, void *a2);
void sub_1422d0600(void *a1);
struct class_14659e650 *class_1461a6880__vf8(void);
struct class_1461a6880 *sub_1422d0620(void);
void sub_1422d0650(uint64_t a1, struct class_1461a6880 *a2);
int8_t class_1461a6880__vf1(uint64_t a1, void *a2);
void *class_1461a6880__vf2(uint64_t a1, void *a2);
void sub_1422d06c0(void *a1);
struct class_14659e650 *class_1461a6830__vf8(void);
struct class_1461a6830 *sub_1422d06e0(void);
void sub_1422d0710(uint64_t a1, struct class_1461a6830 *a2);
int8_t class_1461a6830__vf1(uint64_t a1, void *a2);
void *class_1461a6830__vf2(uint64_t a1, void *a2);
void sub_1422d0780(void *a1);
struct class_14659e650 *sub_1422d0790(void);
void sub_1422d07a0(uint64_t a1, struct class_1461a67e0 *a2);
int8_t class_1461a67e0__vf1(uint64_t a1, void *a2);
void *class_1461a67e0__vf2(uint64_t a1, void *a2);
int8_t class_1461a67e0__vf7(void);
void sub_1422d0830(void *a1);

#ifdef __cplusplus
}
#endif
