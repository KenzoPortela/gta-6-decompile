#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422d0db0_32 s_140014c20_0
#define s_1422f29d0_0 s_140003730_35

#define FD_SLOTS_class_1461a6650 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461a6650_vtbl { FD_SLOTS_class_1461a6650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6650_vtbl) == 80, "");
#define FD_SLOTS_class_1461a66a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a66a0_vtbl { FD_SLOTS_class_1461a66a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a66a0_vtbl) == 72, "");
#define FD_SLOTS_class_1461a66f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a66f0_vtbl { FD_SLOTS_class_1461a66f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a66f0_vtbl) == 72, "");
#define FD_FIELDS_class_1461a6650 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a6650 { union { struct class_1461a6650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6650) == 16, "");
#define FD_FIELDS_class_1461a66a0
struct class_1461a66a0 { union { struct class_1461a66a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a66a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a66a0) == 8, "");
#define FD_FIELDS_class_1461a66f0
struct class_1461a66f0 { union { struct class_1461a66f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a66f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a66f0) == 8, "");

struct class_1461a6650;
struct class_1461a66a0;
struct class_1461a66f0;
struct class_14659e650;
struct s_140003730_35;

extern const uint8_t g_1461a6650[];
extern const uint8_t g_1461a66a0[];
extern const uint8_t g_1461a66f0[];
extern uint64_t g_14684fce0;
extern uint32_t g_14684fcf0;
extern uint64_t g_14684fd00;
extern uint32_t g_14684fd10;
extern uint64_t g_14684fd20;
extern uint32_t g_14684fd30;
extern uint32_t g_14684fd50;

int8_t class_1461a6740__vf1(uint64_t a1, void *a2);
void *class_1461a6740__vf2(uint64_t a1, void *a2);
void sub_1422d0b30(void *a1);
struct class_14659e650 *class_1461a66f0__vf8(void);
struct class_1461a66f0 *sub_1422d0b50(void);
void sub_1422d0b80(uint64_t a1, struct class_1461a66f0 *a2);
int8_t class_1461a66f0__vf1(uint64_t a1, void *a2);
void *class_1461a66f0__vf2(uint64_t a1, void *a2);
int8_t class_1461a66f0__vf7(void);
int8_t sub_1422d0c00(void);
void sub_1422d0c10(void *a1);
struct class_14659e650 *class_1461a66a0__vf8(void);
struct class_1461a66a0 *sub_1422d0c30(void);
void sub_1422d0c60(uint64_t a1, struct class_1461a66a0 *a2);
int8_t class_1461a66a0__vf1(uint64_t a1, void *a2);
void *class_1461a66a0__vf2(uint64_t a1, void *a2);
int32_t class_1461a66a0__vf7(void);
void sub_1422d0ce0(void *a1);
struct class_14659e650 *class_1461a6650__vf8(void);
struct class_1461a6650 *sub_1422d0d00(void);
void sub_1422d0d30(uint64_t a1, struct class_1461a6650 *a2);
int8_t class_1461a6650__vf1(uint64_t a1, void *a2);
void *class_1461a6650__vf2(uint64_t a1, void *a2);
int8_t sub_1422d0db0(void *a1, struct s_1422f29d0_0 *a2);
void sub_1422d0e00(void *a1);
void sub_1422d0e10(void *a1);

#ifdef __cplusplus
}
#endif
