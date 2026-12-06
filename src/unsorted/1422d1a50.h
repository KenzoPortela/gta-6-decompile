#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a60b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a60b0_vtbl { FD_SLOTS_class_1461a60b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a60b0_vtbl) == 72, "");
#define FD_SLOTS_class_1461a6100 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6100_vtbl { FD_SLOTS_class_1461a6100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6100_vtbl) == 72, "");
#define FD_FIELDS_class_1461a60b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461a60b0 { union { struct class_1461a60b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a60b0 
#ifdef __cplusplus
int8_t vf5(); int8_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a60b0) == 16, "");
#define FD_FIELDS_class_1461a6100
struct class_1461a6100 { union { struct class_1461a6100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6100) == 8, "");

struct class_1461a60b0;
struct class_1461a6100;
struct class_14659e650;

extern const uint8_t g_1461a60b0[];
extern const uint8_t g_1461a6100[];
extern uint64_t g_14684f7d0;
extern uint32_t g_14684f7e0;
extern uint64_t g_14684f7f0;
extern uint32_t g_14684f800;
extern uint32_t g_14684f820;

int8_t class_1461a6150__vf1(uint64_t a1, void *a2);
void *class_1461a6150__vf2(uint64_t a1, void *a2);
void sub_1422d1ab0(void *a1);
struct class_14659e650 *class_1461a6100__vf8(void);
struct class_1461a6100 *sub_1422d1ad0(void);
void sub_1422d1b00(uint64_t a1, struct class_1461a6100 *a2);
int8_t class_1461a6100__vf1(uint64_t a1, void *a2);
void *class_1461a6100__vf2(uint64_t a1, void *a2);
int8_t class_1461a6100__vf7(void);
int8_t sub_1422d1b80(void);
void sub_1422d1b90(void *a1);
struct class_14659e650 *sub_1422d1ba0(void);
void sub_1422d1bb0(uint64_t a1, struct class_1461a60b0 *a2);
int8_t class_1461a60b0__vf1(uint64_t a1, void *a2);
void *class_1461a60b0__vf2(uint64_t a1, void *a2);
void sub_1422d1c50(void *a1);

#ifdef __cplusplus
}
#endif
