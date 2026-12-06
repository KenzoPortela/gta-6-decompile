#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fce950_32 s_14012e780_1
#define s_142fcea90_0 s_1401aded0_32
#define s_142fcead0_16 s_140003a10_33
#define s_142fcead0_32 s_140003a10_33

struct s_142fce9c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fce9c0_0) == 72, "");
struct s_142fcead0_0 {
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcead0_0) == 768, "");

struct class_1463b4560;
struct class_1463b45c0;
struct class_1463b4660;
struct class_14659e650;
struct class_1465a1960;
struct s_142fce9c0_0;
struct s_1401aded0_32;
struct s_142fcead0_0;
struct s_140003a10_33;

extern uint64_t g_146a86f80;
extern uint64_t g_146a87bd0;

void sub_142fce9c0(struct s_142fce9c0_0 *a1);
struct class_14659e650 *class_1463b4560__vf1(void);
int8_t class_1463b4560__vf2(uint64_t a1, uint32_t a2);
void *sub_142fcea30(uint64_t a1, void *a2);
int8_t class_1463b45c0__vf2(uint64_t a1, uint32_t a2);
struct s_142fcea90_0 *sub_142fcea90(struct s_142fcea90_0 *a1);
void sub_142fceac0(uint64_t a1, struct class_1463b4660 *a2);
struct s_142fcead0_16 *sub_142fcead0(struct s_142fcead0_0 *a1);
struct class_1465a1960 *class_1463b4660__vf1(void);
int8_t class_1463b4660__vf2(uint64_t a1, uint32_t a2);
void *class_1463b4660__vf3(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
