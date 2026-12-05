#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14182bc10_32 s_14010ab40_32
#define s_14182bc10_33 s_14010ab40_32
#define s_14182bc10_0 s_14036ec40_0
#define s_14182bfe0_0 s_14036ec40_0
#define s_14182c150_0 s_14036ec40_0
#define s_14182c210_0 s_14036ec40_0
#define s_14182c150_32 s_14039dc10_41
#define s_14182c210_32 s_14039dc10_41
#define s_14182c3c0_32 s_14039dc10_41
#define s_14182bc10_34 s_14001de10_33
#define s_14182bc10_35 s_14039dc10_71
#define s_14182bc10_36 s_14001de10_33
#define s_14182bc10_37 s_140218410_32
#define s_14182bc10_38 s_14005bce0_43
#define s_14182bc10_39 s_140218410_32
#define s_14182bc10_41 s_140866cd0_0
#define s_14182c210_34 s_1401a8010_41
#define s_14182c3c0_34 s_140f6c490_2
#define s_14182c3c0_36 s_14001de10_33
#define s_14182c3c0_37 s_14001bfc0_32
#define s_14182c3c0_38 s_14029af50_1
#define s_14182c3c0_40 s_14001de10_33
#define s_14182c3c0_41 s_14001bfc0_32
#define s_14182c8e0_33 s_140060340_1
#define s_14182c8e0_35 s_14001de10_33
#define s_14182c8e0_36 s_14001bfc0_32

struct s_14182bc10_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182bc10_40) == 56, "");
struct s_14182c3c0_35 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182c3c0_35) == 15160, "");
struct s_14182c3c0_39 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182c3c0_39) == 15160, "");
struct s_14182c8e0_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182c8e0_34) == 15160, "");
#define s_14182c210_33 class_146696f80
#define s_14182c3c0_33 class_146696f80
#define s_14182c8e0_32 class_146696f80
#define s_14182c3c0_0 class_146697c50
#define s_14182c210_1 class_146699020
#define s_14182c3c0_1 class_146699020
#define s_14182c8e0_2 class_146699020

struct class_146697c50;
struct class_146699460;
struct s_14036ec00_0;

extern const uint8_t g_14676ebe4[];

uint64_t sub_14182bc10(struct class_146697c50 *a1, uint32_t a2);
void sub_14182bfa0(struct s_14036ec00_0 *a1, uint32_t a2);
void sub_14182bfe0(struct class_146697c50 *a1, struct class_146699460 *a2);
void sub_14182c150(struct class_146697c50 *a1);
float sub_14182c210(struct class_146697c50 *a1, struct class_146699460 *a2);
float sub_14182c3c0(struct class_146697c50 *a1, struct class_146699460 *a2);
void sub_14182c820(struct class_146699460 *a1);
void sub_14182c8e0(struct class_146697c50 *a1, void *a2, struct class_146699460 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
