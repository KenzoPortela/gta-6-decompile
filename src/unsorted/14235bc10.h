#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14235bec0_0 s_140cac5a0_0
#define s_14235bc40_32 s_14225b870_32
#define s_14235bcb0_32 s_14225b870_32
#define s_14235bd10_32 s_14018ce40_0
#define s_14235bd60_32 s_14018ce40_0
#define s_14235bdb0_32 s_14018ce40_0
#define s_14235be00_32 s_14001a900_38
#define s_14235be00_33 s_140003fc0_36

struct s_14235bc40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235bc40_0) == 40, "");
struct s_14235bcb0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235bcb0_0) == 40, "");
struct s_14235bd10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235bd10_0) == 40, "");
struct s_14235bd60_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235bd60_0) == 40, "");
struct s_14235bdb0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235bdb0_0) == 40, "");
struct s_14235be00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235be00_0) == 48, "");

struct s_14235bc40_0;
struct s_14235bcb0_0;
struct s_14235bd10_0;
struct s_14235bd60_0;
struct s_14235bdb0_0;
struct s_14235be00_0;
struct s_140cac5a0_0;

struct s_14235be00_0 *sub_14235bc10(struct s_14235be00_0 *a1, uint32_t a2);
uint64_t sub_14235bc40(struct s_14235bc40_0 *a1);
uint64_t sub_14235bcb0(struct s_14235bcb0_0 *a1);
int8_t sub_14235bd10(struct s_14235bd10_0 *a1);
int8_t sub_14235bd60(struct s_14235bd60_0 *a1);
uint64_t sub_14235bdb0(struct s_14235bdb0_0 *a1);
void sub_14235be00(struct s_14235be00_0 *a1);
void sub_14235bec0(struct s_14235bec0_0 *a1);

#ifdef __cplusplus
}
#endif
