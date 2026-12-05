#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14528fa70_32 s_140466270_0
#define s_14528fa70_41 s_142ad8430_42
#define s_14528fa70_35 s_140014c60_34
#define s_14528fa70_37 s_140001830_35
#define s_14528fa70_38 s_140014c60_34
#define s_14528fa70_39 s_14528fa70_36
#define s_14528fa70_40 s_140014c60_34
#define s_14528fa70_42 s_140001830_35
#define s_14528fa70_43 s_140014c60_34
#define s_14528fa70_44 s_140014c60_34
#define s_14528fa70_46 s_140001830_35
#define s_14528fa70_47 s_140001830_35
#define s_14528fa70_48 s_140001830_35

struct s_14528fa70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528fa70_33) == 24, "");
struct s_14528fa70_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528fa70_34) == 32, "");
struct s_14528fa70_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528fa70_36) == 24, "");
struct s_14528fa70_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528fa70_45) == 24, "");

extern uint64_t g_14ab7eb30;
extern uint64_t g_14ab7eb38;

void sub_14528fa70(uint8_t a1);

#ifdef __cplusplus
}
#endif
