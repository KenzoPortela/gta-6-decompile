#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146198f00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146198f00_vtbl { FD_SLOTS_class_146198f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198f00_vtbl) == 72, "");
#define FD_SLOTS_class_146198f50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146198f50_vtbl { FD_SLOTS_class_146198f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198f50_vtbl) == 72, "");
#define FD_SLOTS_class_146198fa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146198fa0_vtbl { FD_SLOTS_class_146198fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198fa0_vtbl) == 72, "");
#define FD_SLOTS_class_146198ff0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146198ff0_vtbl { FD_SLOTS_class_146198ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198ff0_vtbl) == 72, "");
#define FD_SLOTS_class_146199040 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146199040_vtbl { FD_SLOTS_class_146199040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146199040_vtbl) == 72, "");
#define FD_SLOTS_class_146318af0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318af0_vtbl { FD_SLOTS_class_146318af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318af0_vtbl) == 72, "");
#define FD_FIELDS_class_146198f00 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_146198f00 { union { struct class_146198f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146198f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198f00) == 24, "");
#define FD_FIELDS_class_146198f50
struct class_146198f50 { union { struct class_146198f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146198f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198f50) == 8, "");
#define FD_FIELDS_class_146198fa0
struct class_146198fa0 { union { struct class_146198fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146198fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198fa0) == 8, "");
#define FD_FIELDS_class_146198ff0
struct class_146198ff0 { union { struct class_146198ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146198ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146198ff0) == 8, "");
#define FD_FIELDS_class_146199040
struct class_146199040 { union { struct class_146199040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146199040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146199040) == 8, "");
#define FD_FIELDS_class_146318af0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;
struct class_146318af0 { union { struct class_146318af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318af0) == 24, "");

struct class_146198f00;
struct class_146198f50;
struct class_146198fa0;
struct class_146198ff0;
struct class_146199040;
struct class_14659e650;

extern const uint8_t g_146198f00[];
extern const uint8_t g_146198f50[];
extern const uint8_t g_146198fa0[];
extern const uint8_t g_146198ff0[];
extern const uint8_t g_146199040[];
extern uint64_t g_14684b1a0;
extern uint32_t g_14684b1b0;
extern uint64_t g_14684b1c0;
extern uint32_t g_14684b1d0;
extern uint64_t g_14684b1e0;
extern uint32_t g_14684b1f0;
extern uint64_t g_14684b200;
extern uint32_t g_14684b210;
extern uint64_t g_14684b220;
extern uint32_t g_14684b230;
extern uint32_t g_14684b250;

int8_t class_146199090__vf0(uint64_t a1, void *a2);
void *class_146199090__vf1(uint64_t a1, void *a2);
void sub_14224fe50(void *a1);
struct class_14659e650 *class_146199040__vf8(void);
struct class_146199040 *sub_14224fe70(void);
void sub_14224fea0(uint64_t a1, struct class_146199040 *a2);
int8_t class_146199040__vf0(uint64_t a1, void *a2);
void *class_146199040__vf1(uint64_t a1, void *a2);
void sub_14224ff00(void *a1);
struct class_14659e650 *class_146198ff0__vf8(void);
struct class_146198ff0 *sub_14224ff20(void);
void sub_14224ff50(uint64_t a1, struct class_146198ff0 *a2);
int8_t class_146198ff0__vf0(uint64_t a1, void *a2);
void *class_146198ff0__vf1(uint64_t a1, void *a2);
void sub_14224ffb0(void *a1);
struct class_14659e650 *class_146198fa0__vf8(void);
struct class_146198fa0 *sub_14224ffd0(void);
void sub_142250000(uint64_t a1, struct class_146198fa0 *a2);
int8_t class_146198fa0__vf0(uint64_t a1, void *a2);
void *class_146198fa0__vf1(uint64_t a1, void *a2);
void sub_142250060(void *a1);
struct class_14659e650 *sub_142250070(void);
void sub_142250080(uint64_t a1, struct class_146198f50 *a2);
int8_t class_146198f50__vf0(uint64_t a1, void *a2);
void *class_146198f50__vf1(uint64_t a1, void *a2);
void sub_1422500e0(void *a1);
struct class_146198f00 *sub_1422500f0(void);
void sub_142250130(uint64_t a1, struct class_146198f00 *a2);
int8_t class_146198f00__vf0(uint64_t a1, void *a2);
void *class_146198f00__vf1(uint64_t a1, void *a2);
void *sub_1422501b0(uint64_t a1, void *a2);
struct class_14659e650 *class_146198f00__vf8(void);
void sub_1422501e0(void *a1);

#ifdef __cplusplus
}
#endif
