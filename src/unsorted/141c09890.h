#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c09890_36 s_14002ca80_1
#define s_141c09890_32 s_14003b4a0_32
#define s_141c09890_33 s_14005d3e0_42
#define s_141c09890_34 s_140003ab0_36
#define s_141c09890_35 s_140049ac0_43
#define s_141c09890_37 s_140c6cf70_36
#define s_141c09890_40 s_140055ab0_0
#define s_141c09890_41 s_14005d3e0_42
#define s_141c09890_42 s_140003ab0_36
#define s_141c09890_43 s_140003ab0_36
#define s_141c09890_44 s_140004220_32

struct s_141c09890_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[780];
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c09890_38) == 824, "");
struct s_141c09890_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c09890_39) == 54, "");
#define s_141c09890_0 class_146529090

#define s_141c09890_0 class_146529090
struct class_146529090;

int8_t sub_141c09890(struct s_141c09890_0 *a1);

#ifdef __cplusplus
}
#endif
