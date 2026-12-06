#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eb7d20_33 s_140d95680_0
#define s_143eb7400_0 s_1400601e0_33
#define s_143eb7400_32 s_1406710f0_33
#define s_143eb7400_33 s_140001140_32
#define s_143eb7640_32 s_140001550_32
#define s_143eb7640_34 s_142cb18b0_34
#define s_143eb7640_35 s_1400fb700_33
#define s_143eb7640_36 s_1400fb700_33
#define s_143eb7640_37 s_140003a10_33
#define s_143eb7640_38 s_140003a10_33
#define s_143eb7640_39 s_140003a10_33
#define s_143eb7640_40 s_1404e20c0_32
#define s_143eb7d20_32 s_140001550_32
#define s_143eb7d20_34 s_1400fb700_33
#define s_143eb7d20_35 s_1400fb700_33
#define s_143eb7d20_36 s_140003a10_33
#define s_143eb7d20_37 s_140003a10_33
#define s_143eb7d20_38 s_140003a10_33
#define s_143eb7d20_39 s_1404e20c0_32

struct s_143eb7640_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eb7640_33) == 24, "");
struct s_143eb7640_41 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eb7640_41) == 17, "");
struct s_143eb7d20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eb7d20_0) == 24, "");

struct class_1462e6510;
struct s_1400601e0_33;
struct s_143eb7d20_0;

uint64_t sub_143eb72a0(void *a1);
uint64_t sub_143eb7400(struct s_143eb7400_0 *a1, uint64_t a2, struct class_1462e6510 *a3);
void sub_143eb7640(uint64_t a1, void *a2);
void sub_143eb7d20(struct s_143eb7d20_0 *a1);

#ifdef __cplusplus
}
#endif
