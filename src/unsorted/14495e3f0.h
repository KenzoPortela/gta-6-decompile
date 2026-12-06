#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495e400_32 s_140004ce0_1
#define s_14495e4b0_32 s_140004ce0_1
#define s_14495e550_0 s_140001550_33
#define s_14495e550_32 s_1401004e0_36
#define s_14495e5e0_32 s_1400095e0_32
#define s_14495e650_0 s_140001550_33
#define s_14495e650_32 s_1401004e0_36
#define s_14495e6e0_32 s_1400095e0_32
#define s_14495e750_0 s_140001550_33
#define s_14495e750_32 s_1401004e0_36
#define s_1400ff260_0 s_1400262f0_0

struct s_14495e400_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495e400_0) == 16, "");
struct s_14495e4b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495e4b0_0) == 16, "");
struct s_14495e5e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495e5e0_0) == 16, "");
struct s_14495e6e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495e6e0_0) == 16, "");

struct s_1400262f0_0;
struct s_14495e400_0;
struct s_14495e4b0_0;
struct s_140001550_33;
struct s_14495e5e0_0;
struct s_140001550_33;
struct s_14495e6e0_0;
struct s_140001550_33;

void sub_14495e3f0(struct s_14495e6e0_0 *a1, void *a2, uint32_t a3);
void *sub_14495e400(struct s_14495e400_0 *a1);
void sub_14495e4a0(struct s_14495e5e0_0 *a1, void *a2, uint32_t a3);
void *sub_14495e4b0(struct s_14495e4b0_0 *a1);
void *sub_14495e550(struct s_14495e550_0 *a1, uint32_t a2);
uint64_t sub_14495e5b0(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3);
void sub_14495e5e0(struct s_14495e5e0_0 *a1, void *a2, uint32_t a3);
void *sub_14495e650(struct s_14495e650_0 *a1, uint32_t a2);
uint64_t sub_14495e6b0(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3);
void sub_14495e6e0(struct s_14495e6e0_0 *a1, void *a2, uint32_t a3);
void *sub_14495e750(struct s_14495e750_0 *a1, uint32_t a2);
uint64_t sub_14495e7b0(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
