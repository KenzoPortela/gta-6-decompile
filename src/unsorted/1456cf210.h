#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456cf210_32 s_140026960_0
#define s_1456cf340_32 s_1400f12f0_0
#define s_1456cf460_1 s_1456cf340_32
#define s_1456cf640_0 s_140003fc0_0
#define s_1456cf6f0_0 s_1456cf640_0
#define s_1456cf760_0 s_140003fc0_0
#define s_1456cf920_0 s_1456cf760_0
#define s_1456cfaf0_0 s_1456cf760_0
#define s_1456cf920_1 s_1400155c0_1

struct s_1456cf210_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cf210_1) == 40, "");
struct s_1456cf340_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cf340_1) == 40, "");
struct s_1456cf340_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cf340_33) == 40, "");
struct s_1456cf690_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cf690_0) == 17, "");
#define s_1456cf2f0_0 class_146525f30
#define s_1456cf460_0 class_146525f30

struct class_146525f30;
struct class_146525f40;
struct s_1456cf210_1;
#define s_1456cf2f0_0 class_146525f30
struct class_146525f30;
struct s_1456cf340_1;
#define s_1456cf460_0 class_146525f30
struct class_146525f30;
struct s_1400f12f0_0;
struct s_140003fc0_0;
struct s_1456cf690_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;

extern const uint8_t g_146525f30[];

void sub_1456cf2f0(struct s_1456cf2f0_0 *a1);
void sub_1456cf460(struct s_1456cf460_0 *a1, struct s_1456cf460_1 *a2);
void sub_1456cf620(void *a1, void *a2, uint64_t a3);
void sub_1456cf640(struct s_1456cf640_0 *a1, void *a2);
int32_t sub_1456cf690(struct s_1456cf690_0 *a1);
void sub_1456cf6f0(struct s_1456cf6f0_0 *a1, uint32_t a2);
void *sub_1456cf760(struct s_1456cf760_0 *a1, uint32_t a2);
void sub_1456cf920(struct s_1456cf920_0 *a1, struct s_1456cf920_1 *a2, void *a3);
void sub_1456cfaf0(struct s_1456cfaf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
