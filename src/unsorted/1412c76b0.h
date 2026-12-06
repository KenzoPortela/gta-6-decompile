#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#define s_1412c76b0_36 s_1402bd670_32
#define s_1412c76b0_37 s_1402bd670_32
#define s_1412c76b0_34 s_140001140_32
#define s_1412c76b0_35 s_140007de0_32
#define s_1412c7770_0 s_140ea9c60_2

#define FD_SLOTS_class_146728d00 FD_SLOTS_class_146728580
struct class_146728d00_vtbl { FD_SLOTS_class_146728d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146728d00_vtbl) == 104, "");
#define FD_FIELDS_class_146728d00 FD_FIELDS_class_146728580 \
    uint8_t _pad_0x94[4]; \
    uint64_t f0x98_64;
struct class_146728d00 { union { struct class_146728d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146728d00 
#ifdef __cplusplus
int8_t vf12(struct s_1412c76b0_1 *a2, struct s_140ea9c60_2 *a3); struct class_146728d00 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146728d00) == 160, "");
struct s_1412c76b0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c76b0_1) == 24, "");
struct s_1412c76b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c76b0_32) == 24, "");
struct s_1412c76b0_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c76b0_33) == 544, "");

struct class_146728d00;
struct s_1412c76b0_1;
struct s_140ea9c60_2;


#ifdef __cplusplus
}
#endif
