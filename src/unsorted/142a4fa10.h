#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463187d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463187d0_vtbl { FD_SLOTS_class_1463187d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463187d0_vtbl) == 72, "");
#define FD_SLOTS_class_146318820 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318820_vtbl { FD_SLOTS_class_146318820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318820_vtbl) == 72, "");
#define FD_SLOTS_class_146318870 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318870_vtbl { FD_SLOTS_class_146318870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318870_vtbl) == 72, "");
#define FD_FIELDS_class_1463187d0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1463187d0 { union { struct class_1463187d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463187d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463187d0) == 16, "");
#define FD_FIELDS_class_146318820 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146318820 { union { struct class_146318820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318820) == 16, "");
#define FD_FIELDS_class_146318870 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146318870 { union { struct class_146318870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318870) == 16, "");

struct class_1463187d0;
struct class_146318820;
struct class_146318870;
struct class_14659e650;

extern const uint8_t g_1463187d0[];
extern const uint8_t g_146318820[];
extern const uint8_t g_146318870[];
extern uint64_t g_146969a80;
extern uint32_t g_146969a90;
extern uint64_t g_146969aa0;
extern uint32_t g_146969ab0;
extern uint64_t g_146969ac0;
extern uint32_t g_146969ad0;
extern uint32_t g_146969af0;

int8_t class_1463188c0__vf0(uint64_t a1, void *a2);
void *class_1463188c0__vf1(uint64_t a1, void *a2);
void sub_142a4fa60(void *a1);
struct class_14659e650 *class_146318870__vf8(void);
struct class_146318870 *sub_142a4fa80(void);
void sub_142a4fab0(uint64_t a1, struct class_146318870 *a2);
int8_t class_146318870__vf0(uint64_t a1, void *a2);
void *class_146318870__vf1(uint64_t a1, void *a2);
void *class_146318730__vf1(uint64_t a1, void *a2);
void sub_142a4fb50(void *a1);
int8_t class_146318730__vf0(uint64_t a1, void *a2);
struct class_14659e650 *sub_142a4fb90(void);
void sub_142a4fba0(uint64_t a1, struct class_146318820 *a2);
int8_t class_146318820__vf0(uint64_t a1, void *a2);
void *class_146318820__vf1(uint64_t a1, void *a2);
void sub_142a4fc20(void *a1);
struct class_14659e650 *sub_142a4fc30(void);
void sub_142a4fc40(uint64_t a1, struct class_1463187d0 *a2);
int8_t class_1463187d0__vf0(uint64_t a1, void *a2);
void *class_1463187d0__vf1(uint64_t a1, void *a2);
void sub_142a4fcc0(void *a1);

#ifdef __cplusplus
}
#endif
