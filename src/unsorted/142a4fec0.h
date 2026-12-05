#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a4ff30_1 s_140005030_32
#define s_142a4ff50_1 s_140001550_33
#define s_142a50040_1 s_140005030_32
#define s_142a50060_0 s_140014c20_0

#define FD_SLOTS_class_146318610 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146318610_vtbl { FD_SLOTS_class_146318610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318610_vtbl) == 88, "");
#define FD_FIELDS_class_146318610 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146318610 { union { struct class_146318610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318610 
#ifdef __cplusplus
struct s_140005030_32 * vf9(struct s_140005030_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318610) == 16, "");

struct class_146318610;
struct class_146318670;
struct class_14659e650;
struct s_140005030_32;
struct s_140001550_33;
struct s_140005030_32;
struct s_140014c20_0;

extern const uint8_t g_146318610[];
extern uint32_t g_1469699a0;
extern uint64_t g_1469699b0;
extern uint32_t g_1469699c0;
extern uint32_t g_1469699e0;

int8_t class_146318670__vf0(uint64_t a1, void *a2);
void *class_146318670__vf1(uint64_t a1, void *a2);
void *sub_142a4ff10(uint64_t a1, void *a2);
void sub_142a4ff60(void *a1);
void sub_142a4ff70(void *a1);
void sub_142a4ff80(void *a1);
int8_t sub_142a4ff90(uint32_t a1);
struct class_14659e650 *sub_142a4ffc0(void);
void sub_142a4ffd0(uint64_t a1, struct class_146318610 *a2);
int8_t class_146318610__vf0(uint64_t a1, void *a2);
void *class_146318610__vf1(uint64_t a1, void *a2);
float sub_142a50060(struct s_142a50060_0 *a1, void *a2);
void sub_142a50070(void *a1);

#ifdef __cplusplus
}
#endif
