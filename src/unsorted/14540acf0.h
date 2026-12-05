#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14540afd0_1 s_140058f30_0
#define s_14540ad50_0 s_1408ac640_0
#define s_14540b040_0 s_1408ac640_0
#define s_14540b0f0_0 s_1408ac640_0
#define s_14540ad50_32 s_14000b5b0_33
#define s_14540ad50_33 s_14000bb80_33
#define s_14540ad50_34 s_1400065c0_32
#define s_14540b0f0_34 s_140070be0_0
#define s_14540b0f0_37 s_140070be0_0

struct s_14540b0f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540b0f0_32) == 16, "");
struct s_14540b0f0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540b0f0_33) == 16, "");
struct s_14540b0f0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540b0f0_35) == 16, "");
struct s_14540b0f0_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540b0f0_36) == 16, "");

struct s_1408ac640_0;
struct s_140058f30_0;
struct s_1408ac640_0;
struct s_1408ac640_0;

void sub_14540acf0(struct s_14540afd0_1 *a1);
void sub_14540ad50(struct s_14540ad50_0 *a1, uint8_t a2, struct s_14540afd0_1 *a3);
void sub_14540afd0(void *a1, struct s_14540afd0_1 *a2);
int8_t sub_14540b040(struct s_14540b040_0 *a1);
void sub_14540b0f0(struct s_14540b0f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
